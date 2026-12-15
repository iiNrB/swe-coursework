# Physics II — Syllabus, Routine & Notice

## Syllabus
_(not yet provided)_

## Class Routine
**Theory (Phy 4143):** Tue, Period 5 (14:30–15:45) · Room R-105 (AB3) · Teacher SHU (PT)
Thu, Period 2 (9:15–10:30) · Room R-508 · Teacher SHU (PT)

**Lab (Phy 4144):** Tue, Periods 1–2 · Room L-Measurement (AB1) · Teachers
SHU (PT) / MJR (PT) — alternates with CSE 4104 by section (A/B swap)

Full semester routine: [../class-routine.md](../class-routine.md)

## Notices
- Google Classroom code (Phy 4143): `7z3vpjib`
- Google Classroom code (Phy 4144 Lab): `piext3x2`

## Exam Suggestion (Phy 4143) — given in class, recorded 2026-12-13
_Source: teacher's whiteboard (5 photos) + classmate's notebook (3 photos), labelled "Mid Term Phy"._

**Pattern:** 90 marks · 2 hours
- **Q1:** (a), (b), (c) — 15 marks in total
- **Q2, Q3, Q4:** 25 marks each — (a) 6, (b) 9, (c) 10 marks

### For Q1 — DC circuit basics
1. Basic circuit elements
2. Ohm's law, Kirchhoff's laws (KVL, KCL)
3. Current source, voltage source, conversion between current and voltage source
4. Current divider rule, voltage divider rule
5. Various methods to solve DC circuits:
   - Laws of series and parallel resistance
   - Wye–delta conversion
   - Nodal analysis
   - Mesh analysis
   - Superposition theorem

### For Q2, Q3, Q4
**Network theorems**
- Thevenin's theorem
- Norton's theorem
- Maximum power transfer theorem
- ★ *Explain the procedure to convert a complex circuit into its Thevenin equivalent.*
  1. Open-circuit the load resistance.
  2. R<sub>TH</sub>: short-circuit all voltage sources, open-circuit all current sources.
  3. V<sub>TH</sub>: reconnect the sources and measure the open-circuit voltage.
  4. For Norton's equivalent, find the short-circuit current instead.

**AC circuit**
- Fundamentals of AC circuit: frequency, angular frequency (ω = 2πf), amplitude, phase,
  instantaneous value, peak value, RMS value, average value, form factor, peak factor, etc.
- Basic principle of generating AC current/voltage — Faraday's law of electromagnetic induction
- Main parts and working principle of an AC generator
- Current–voltage response of purely resistive, purely inductive and purely capacitive circuits
  (board: V = V₀ sin ωt; resistive I = I₀ sin ωt, R = V₀ ÷ I₀; inductive I = I₀ sin(ωt − π ÷ 2))

_RLC series circuit and resonance were **not** listed in this suggestion._

**Matching notes in this repo:** `notes/2026-11-08-definitions-cheat-sheet.pdf`,
`notes/2026-12-05-nodal-mesh-analysis-bangla.pdf`, `notes/2026-12-06-superposition-theorem-bangla.pdf`,
`notes/2026-12-06-thevenins-theorem-bangla.pdf`, `notes/2026-12-06-norton-maximum-power-transfer-bangla.pdf`,
`notes/2026-12-13-introduction-to-ac-explained-bangla-compact.pdf`, `notes/2026-12-12-ac-rlc-revision-bangla.pdf`

## Final Exam Suggestion (Phy 4143) — problems kept for final, added 2026-12-14

**Full suggestion PDF:** `exam-questions/2026-12-14-final-suggestion-phy4143.pdf` (print: `-part1.pdf` = odd pages, `-part2.pdf` = even pages).
It has 5 sections: previous-year questions, Sadiku, Boylestad, slide problems, and the 2 problems below.
Scope is Lecture 1–7 plus Intro to AC (up to "Power in pure capacitor circuit"). Each problem has its figure and answer. Problems from `practice-thevenin-norton-mpt-exam-style.pdf` are left out.

**Step-by-step solutions (with circuit pictures for every step):**
- Part 1, previous-year questions (Mid-term Q1–Q4, Final Q1–Q2): `exam-questions/2026-12-14-final-suggestion-solutions-1-pyq.pdf` (print: `-part1.pdf` and `-part2.pdf`)
- Part 2, slide maths (Lecture 1–7) + the 2 kept problems: `exam-questions/2026-12-14-final-suggestion-solutions-2-slides.pdf` (print: `-part1.pdf` and `-part2.pdf`)
- Part 3, Sadiku examples and practice problems (Ch 1, 2, 3, 4, 9 — 40 problems): `exam-questions/2026-12-14-final-suggestion-solutions-3-sadiku.pdf` (print: `-part1.pdf` and `-part2.pdf`)
- Part 4, Boylestad examples (Ch 5–9, 13, 14 — 30 problems): `exam-questions/2026-12-14-final-suggestion-solutions-4-boylestad.pdf` (print: `-part1.pdf` and `-part2.pdf`)
- All 4 parts together in one file (64 + 2 blank pages, so each part starts on a new sheet): `exam-questions/2026-12-14-final-suggestion-solutions-all.pdf` (print: `-part1.pdf` and `-part2.pdf`)
- Next final suggestion — the 70 problems you marked (x1 kept as is, x2 redone your way, x3 with a red "বুঝিয়ে বলি" step answering your question; question list first, then solutions, 44 pages): `exam-questions/2026-12-14-next-final-suggestion-solutions.pdf` (print: `-part1.pdf` and `-part2.pdf`)
- Next final suggestion, round 2 — the 54 problems you marked again (x1 28, x2 16, x3 10; unmarked 16 dropped; AC problems in a separate last part), shorter step-by-step working, 37 pages: `exam-questions/2026-12-15-next-final-suggestion-solutions.pdf` (print: `-part1.pdf` and `-part2.pdf`)
- Next final suggestion, round 3 — 5 hand-drawn bridge circuits (same assumed values), all Thevenin/Norton problems in the Lecture 6 and 7 slide steps (Step 1 to 5, no 1 A test), the other marked x1/x2/x3 problems, AC formula sheet and all AC problems, 25 pages: `exam-questions/2026-12-15-next-final-suggestion-round3-solutions.pdf` (print: `-part1.pdf` and `-part2.pdf`)
- Previous-year questions, complete — all 23 questions of the Mid-term (23 Oct 2024) and Final (8 Apr 2025) papers with question text, marks and step-by-step solutions, Final Q3 and Q4 now included, 14 pages: `exam-questions/2026-12-15-previous-year-questions-solutions.pdf` (print: `-part1.pdf` and `-part2.pdf`)

### 1. Superposition — find i (downward) in the 45 Ω resistor
_Source: video screenshot (Animiz / LEEEB), 5-source circuit._

**Circuit** (node a = top rail, node b = bottom rail, open terminals on the right):
- Left block: 30 Ω ∥ 0.5 A current source (arrow up).
- Top branch from left block to a: −5 V source (− left, + right), then 25 Ω.
- Bottom branch from left block to b: 15 Ω, then 8 V source (+ left, − right).
- Middle a→b: 30 V source (+ top), then 45 Ω; i flows downward.
- Right a→b: 30 Ω, and 0.5 A current source (arrow up, into a).

**Solution sketch** (V source → short, I source → open; b = 0 V; left path = 30 + 25 + 15 = 70 Ω):

| Source alone | Working | Contribution to i |
|---|---|---|
| −5 V | V<sub>a</sub> = −5 × 18 ÷ 88 (45 ∥ 30 = 18 Ω) | −0.023 A |
| 8 V | V<sub>a</sub> = 8 × 18 ÷ 88 | +0.036 A |
| left 0.5 A (= 15 V + 30 Ω) | V<sub>a</sub> = 15 × 18 ÷ 88 | +0.068 A |
| 30 V | 30 ÷ (45 + 70 ∥ 30) = 30 ÷ 66, flows upward | −0.455 A |
| right 0.5 A | V<sub>a</sub> = 0.5 × (70 ∥ 45 ∥ 30) = 7.16 V | +0.159 A |

**Answer:** i = −47 ÷ 220 ≈ **−0.214 A** (0.214 A upward). Checked with nodal analysis: V<sub>a</sub> = 897 ÷ 44 ≈ 20.39 V.

### 2. Mesh analysis (supermesh) — determine the mesh currents
_Source: video screenshot (LEEEB, "Mesh analysis with examples (in bangla)")._

**Circuit:** 20 V source (+ top) on the left; top rail 6 Ω then 10 Ω; right side 4 Ω;
middle branch (shared by both meshes) = 2 Ω in series with a 6 A current source (arrow up).
Mesh currents i<sub>1</sub> (left), i<sub>2</sub> (right), both clockwise.

**Solution:** the 6 A source sits in the shared branch → supermesh (skip the whole middle branch, 2 Ω included).
- (i) Constraint: i<sub>2</sub> − i<sub>1</sub> = 6
- (ii) KVL around the outer loop: −20 + 6i<sub>1</sub> + 10i<sub>2</sub> + 4i<sub>2</sub> = 0 → 6i<sub>1</sub> + 14i<sub>2</sub> = 20

**Answer:** i<sub>1</sub> = **−3.2 A**, i<sub>2</sub> = **2.8 A**. Same circuit as Lecture 4, slide 12, Case 2.
