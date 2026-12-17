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
# Review both sides of the correspondence. Pin the path predicates too:
# replacing a predicate by True would not change the type of its theorem.
SUPPORT_SOURCES = {
    "StrictPolynomialGCDRefinement": LEAN / "Impl/StrictPolynomialGCDRefinement.lean",
    "SelectPrime": LEAN / "Refinement/SelectPrime.lean",
}
PATH_PREDICATES = {
    "Pass8CandidatePath.ComponentCalls", "Pass8CandidatePath.ScreenedOut",
    "Pass8CandidatePath.CandidateParts", "Pass8CandidatePath.CandidateCalls",
    "Pass8CandidatePath.CandidateRounds",
    "SelectPrime.strictCandidateRawOps", "SelectPrime.concreteTryCandidate",
    "SelectPrime.selectPrimeRawOps",
    "Pass8LiftPath.DivisionCalls",
    "Pass8LiftPath.StepCalls",
    "Pass8LiftPath.TreeCalls",
    "Pass8LiftPath.LiftRounds",
    "Pass8LiftPath.LiftCalls",
    "Pass8FactorZZPath.RetryCalls",
    "Pass8FactorZZPath.IntegerCalls",
    "Pass8DivremPath.DivremCalls",
    "Pass8DivremPath.EuclidCalls",
    "Pass8DivremPath.EuclidEntryCalls",
    "Pass8DivremPath.IterCalls",
    "Pass8HGCDPath.IterEntryCalls",
    "Pass8HGCDPath.RecursiveCalls",
    "Pass8GCDPath.DriverCalls",
    "Pass8GCDPath.OrderedCalls",
    "Pass8GCDPath.GCDCalls",
    "StrictPolynomialGCDRefinement.dense_upoly_zp_gcd_ordered_raw_ir",
    "StrictPolynomialGCDRefinement.dense_upoly_zp_gcd_raw_ir",
    "StrictPolynomialGCDRefinement.internalPolynomialGCDFinishRaw",
    "StrictPolynomialGCDRefinement.internal_polynomial_GCD_postconstruct_raw_ir",
    "StrictPolynomialGCDRefinement.polynomial_GCD_nonempty_raw_ir",
    "StrictPolynomialGCDRefinement.generatedZpInvIR",
    "StrictPolynomialGCDRefinement.publicPolynomialGCDMonicFinish",
    "StrictPolynomialGCDRefinement.polynomialGCDPublicNonemptyRawIR",
    "Pass8WordPath.InversePath", "Pass8WordPath.InverseEntryPath",
    "Pass8WordPath.carryWord", "Pass8WordPath.MultiplyPath", "Pass8WordPath.packedHigh",
    "Pass8WordPath.ReductionPath", "Pass8WordPath.DenseLeadPath", "Pass8WordPath.WordCalls",
    "Pass8SelectionPath.SelectionPath", "Pass8HenselPath.MergeCalls",
    "Pass8HenselPath.OuterCalls", "Pass8HenselPath.HenselCalls",
    "Pass8FactorZpPath.EDFCalls", "Pass8FactorZpPath.FactorCalls",
    "Pass8DDFPath.DDFPath", "Pass8DDFPath.DDFEntryPath",
    "Pass8SQFPath.RootPath", "Pass8SQFPath.YunPath",
    "Pass8SQFPath.SQFCalls", "Pass8SQFPath.SQFPath",
}
GUARDS = {
    "StrictSelectPrime.tryCandidateRaw", "StrictSelectPrime.selectPrimeLoop",
    "StrictHensel.__hensel_step_factor_phase_raw_ir",
    "StrictHensel.__hensel_step_bezout_phase_raw_ir",
    "StrictHensel.__hensel_step_raw_ir",
    "StrictHensel.__hensel_lift_recursive_raw_ir",
    "StrictHensel.__hensel_lift_loop_raw_ir",
    "StrictHensel.__hensel_lift_upoly_raw_ir",
    "StrictVanHoeijRetry.retryLoop",
    "StrictVanHoeijRetry.lllFactorize",
    "StrictVanHoeijFactorZZ.factorSquarefree",
    "Pass8VanHoeijPipeline.retry",
    "Pass8VanHoeijPipeline.lllFactorize",
    "Pass8VanHoeijPipeline.factorSquarefree",
    "StrictEuclidGCD.euclidLoop",
    "StrictEuclidGCD.dense_upoly_zp__gcd_euclid_raw_ir",
    "StrictGCDHGCD.gcdHgcdLoop",
    "StrictGCDHGCD.dense_upoly_zp__gcd_hgcd_raw_ir",
    "StrictHGCD.hgcdIterLoop",
    "StrictHGCD.hgcdRecursiveMiddle",
    "StrictHGCD.hgcdRecursiveBodyBelow",
    "StrictHGCD.hgcdRecursiveBody",
    "StrictHGCD.hgcdRecursiveDispatch",
    "StrictHGCD.hgcdRecursiveDispatchBelow",
    "StrictHGCDChecked.hgcdRecursiveCallChecked",
    "StrictGCD.dense_upoly_zp_nmod_inv_ir", "StrictDivrem.dense_upoly_zp__poly_divrem_ir",
    "StrictSelectPrime.makeMonic", "StrictEDF.__edf_Zp_raw_ir_state",
    "StrictRecombine.lllStep", "StrictVanHoeij.shortSpanFromNorms",
    "StrictDDF.__ddf_Zp_raw_ir", "StrictSquarefreeZp.pass8YunIteration",
    "StrictSquarefreeZp.pass8YunLoop", "StrictSquarefreeZp.pass8RootMonic",
    "StrictSquarefreeZp.pass8SQFRun", "StrictSquarefreeZp.__squarefree_Zp_raw_ir_state",
    "StrictSquarefreeZp.__squarefree_Zp_raw_ir",
}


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
            if (module in PATH_LEMMAS or module in SUPPORT_SOURCES) and key not in PATH_PREDICATES:
                continue  # Proof bodies may change without modifying a predicate.
            if (count or key in GUARDS or key in PATH_PREDICATES or
                    any(s.owner == match[1] for s in SITES.get(module, ()))):
                if key in records:
                    raise ValueError(f"duplicate declaration {key}")
                records[key] = (count, sha256(body.encode()).hexdigest()[:20])
    return records


def path_sources():
    paths = {name: (LEAN / f"Refinement/{name}.lean").read_text() for name in PATH_LEMMAS}
    # Also pin concrete operation bindings and dispatch outside Generated.
    paths.update({name: path.read_text() for name, path in SUPPORT_SOURCES.items()})
    return paths


def check_inventory(sources, paths=None):
    reviewed = {}
    for line in INVENTORY.read_text().splitlines()[1:]:
        owner, count, digest, reason = line.split("\t")
        if not reason.strip() or owner in reviewed:
            raise ValueError(f"missing or duplicate review for {owner}")
        reviewed[owner] = (int(count), digest)
    actual = inventory(sources)
    count = sum(n for n, _ in actual.values())
    actual.update(inventory(path_sources() if paths is None else paths))
    changes = sorted(k for k in actual.keys() | reviewed.keys() if actual.get(k) != reviewed.get(k))
    if changes:
        raise ValueError("review access, operands and guards: " + ", ".join(changes))
    return count


TYPES = LEAN / "Refinement/Pass8RequirementTypes.lean"
ACCESS_LEMMAS = ("rangeAccess", "edfHead", "sortHead", "iotaStep", "mergeAccess", "mergeWords")
PATH_LEMMAS = {
    "Pass8CandidatePath": ("componentCalls", "candidateParts", "candidateCalls",
                           "candidateRounds", "selectionCandidates"),
    "Pass8LiftPath": ("bindSuccess", "stepCalls", "treeCalls", "liftRounds", "liftCalls"),
    "Pass8FactorZZPath": ("retryCalls", "factorZZEntry"),
    "Pass8DivremPath": ("divremCalls", "euclidCalls", "euclidEntryCalls", "iterCalls", "middleCalls"),
    "Pass8HGCDPath": ("iterEntryCalls", "recursiveCalls"),
    "Pass8GCDPath": ("driverCalls", "orderedCalls", "gcdPathEntry"),
    "Pass8WordPath": ("inverseLoop", "inverseEntry", "preinverseEntry", "multiplyEntry",
                      "reductionEntry", "wordCalls", "gcdEntry"),
    "Pass8SelectionPath": ("selectionPath", "selectionEntry"),
    "Pass8HenselPath": ("mergeCalls", "outerCalls", "henselCalls", "henselEntry"),
    "Pass8FactorZpPath": ("edfStateCalls", "factorEntry"),
    "Pass8DDFPath": ("ddfLoopPath", "ddfEntry"),
    "Pass8SQFPath": ("rootPath", "yunPath", "sqfStatePath", "sqfEntry"),
}


def expected_example(proofs, name):
    """Render the full header as a Lean type ascription for independent review."""
    starts = list(re.finditer(rf"(?m)^theorem {name}\b", proofs))
    if len(starts) != 1:
        raise ValueError(f"missing or duplicate theorem {name}")
    # Only the outer := introduces the proof. Keep record fields and
    # let-bound indices inside the reviewed result type intact.
    statement = proofs[starts[0].end():]
    depth = 0
    separator = None
    for i, char in enumerate(statement):
        if char in "([{":
            depth += 1
        elif char in ")]}":
            depth -= 1
        elif char == ":" and depth == 0:
            if not statement.startswith(":=", i):
                if separator is None:
                    separator = i
                continue
            line = statement[statement.rfind("\n", 0, i) + 1:i]
            if line.lstrip().startswith("let "):
                continue
            if separator is None:
                break
            args, result = statement[:separator].strip(), statement[separator+1:i].strip()
            prefix = f"∀ {args},\n    " if args else ""
            return f"example : {prefix}{result} :=\n  @{name}"
    raise ValueError(f"missing result type for {name}")


def check_contracts(sources, proofs, audit, paths=None):
    proofs = strip_lean_comments(proofs)
    audit = strip_lean_comments(audit)
    for module in ("Pass8Requirements", "Pass8RequirementTypes"):
        if f"import CLPoly.Refinement.{module}" not in audit.splitlines():
            raise ValueError(f"missing {module} audit import")
    reviewed = {
        " ".join(example.split())
        for example in re.findall(r"(?ms)^example : .*? :=\n  @\w+$",
                                  strip_lean_comments(TYPES.read_text()))
    }

    def check_type(source, name):
        example = " ".join(expected_example(source, name).split())
        if example not in reviewed:
            raise ValueError(f"missing or changed theorem type for {name}")
        if f"#print axioms Refinement.Pass8Requirements.{name}" not in audit.splitlines():
            raise ValueError(f"missing audit for {name}")
        return example

    for module, sites in SITES.items():
        source = sources[module]
        for site in sites:
            label = f"{module}.Requirements.{site.name}"
            if source.count(site.contract()) != 1:
                raise ValueError(f"missing or changed contract {label}")
            if f"Generated.{label}" not in check_type(proofs, site.name):
                raise ValueError(f"missing contract reference for {label}")
    for name in ACCESS_LEMMAS:
        check_type(proofs, name)
    paths = path_sources() if paths is None else paths
    for module, names in PATH_LEMMAS.items():
        path_proofs = strip_lean_comments(paths[module])
        for name in names:
            check_type(path_proofs, name)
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
    types = len(sites) + len(ACCESS_LEMMAS) + sum(map(len, PATH_LEMMAS.values()))
    print(f"PASS: {sum(s.copies for s in sites)} occurrences, {len(sites)} contracts, "
          f"{types} reviewed theorem types, "
          f"{accesses} array access expressions (including specifications)")


if __name__ == "__main__":
    main()
