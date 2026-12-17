"""Cross-check the reviewed access inventory, generated contracts and audited lemmas."""
from hashlib import sha256
from pathlib import Path
import re

from check_strict_refinement_boundary import ROOT, strip_lean_comments
from strict_requirements import SITES

LEAN = ROOT / "proof/lean/CLPoly"
INVENTORY = Path(__file__).parent / "fixtures/strict_accesses.tsv"
ACCESS = re.compile(r"\]!|(?:front|back|set|get|pop)!(?!\w)")
DECL = re.compile(r"(?m)^(?:(?:private|noncomputable|partial|unsafe|protected) )*"
                  r"(?:def|abbrev|theorem|structure|inductive|instance) ([\w'.]+)")
# Callers whose guards justify a callee's unchecked access.
GUARDS = {"StrictRecombine.lllStep", "StrictVanHoeij.shortSpanFromNorms"}


def inventory(sources):
    """Include controlling branches and index computations, not just bang tokens."""
    records = {}
    for module, source in sources.items():
        code = strip_lean_comments(source)
        matches = list(DECL.finditer(code))
        if ACCESS.search(code[:matches[0].start()] if matches else code):
            raise ValueError(f"{module}: unowned array access")
        for i, match in enumerate(matches):
            key = f"{module}.{match[1]}"
            stop = matches[i + 1].start() if i + 1 < len(matches) else len(code)
            body = code[match.start():stop].strip()
            count = len(ACCESS.findall(body))
            if count or key in GUARDS or any(s.owner == match[1] for s in SITES.get(module, ())):
                if key in records:
                    raise ValueError(f"duplicate declaration {key}")
                records[key] = (count, sha256(body.encode()).hexdigest()[:20])
    return records


def check_inventory(sources):
    reviewed = {}
    for line in INVENTORY.read_text().splitlines()[1:]:
        owner, count, digest, reason = line.split("\t")
        if not reason.strip() or owner in reviewed:
            raise ValueError(f"missing or duplicate review for {owner}")
        reviewed[owner] = (int(count), digest)
    actual = inventory(sources)
    changes = sorted(k for k in actual.keys() | reviewed.keys() if actual.get(k) != reviewed.get(k))
    if changes:
        raise ValueError("review access, operands and guards: " + ", ".join(changes))
    return sum(count for count, _ in actual.values())


def check_contracts(sources, proofs, audit):
    proofs = strip_lean_comments(proofs)
    audit = strip_lean_comments(audit)
    if "import CLPoly.Refinement.Pass8Requirements" not in audit.splitlines():
        raise ValueError("missing Pass8Requirements audit import")
    for module, sites in SITES.items():
        source = sources[module]
        for site in sites:
            label = f"{module}.Requirements.{site.name}"
            if source.count(site.contract()) != 1:
                raise ValueError(f"missing or changed contract {label}")
            signature = re.search(rf"(?ms)^theorem {site.name}\b(.*?) :=", proofs)
            if not signature or not re.search(
                    rf":\s+Generated\.{module}\.Requirements\.{site.name}\b", signature[1]):
                raise ValueError(f"missing proof of {label}")
            if f"#print axioms Refinement.Pass8Requirements.{site.name}" not in audit.splitlines():
                raise ValueError(f"missing audit for {label}")
    for module, source in sources.items():
        if re.search(r"--\s*require\b", source):
            raise ValueError(f"unhandled requirement in {module}")


def generated_sources():
    return {path.stem: path.read_text() for pattern in ("Strict*.lean", "Pass8*.lean")
            for path in (LEAN / "Generated").glob(pattern)}


def main():
    sources = generated_sources()
    check_contracts(sources, (LEAN / "Refinement/Pass8Requirements.lean").read_text(),
                    (LEAN / "Refinement/FinalAxiomAudit.lean").read_text())
    accesses = check_inventory(sources)
    sites = [site for group in SITES.values() for site in group]
    print(f"PASS: {sum(s.copies for s in sites)} occurrences, {len(sites)} contracts, "
          f"{accesses} array access expressions (including specifications)")


if __name__ == "__main__":
    main()
