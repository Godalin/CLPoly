#!/usr/bin/env bash
set -euo pipefail
report_root="$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")/../../.." && pwd)"
cd "$report_root"
mkdir -p output/pdf
typst compile docs/research/cav-2027/assessment.typ output/pdf/clpoly-cav-2027-assessment.pdf
typst compile docs/research/cav-2027/teacher-brief.typ output/pdf/clpoly-cav-2027-teacher-brief.pdf
typst compile docs/research/cav-2027/evaluation-plan.typ output/pdf/clpoly-cav-2027-evaluation-plan.pdf
