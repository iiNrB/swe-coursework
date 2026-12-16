# Introduction to Software Engineering — Syllabus, Routine & Notice

## Syllabus
Assessment: Class participation 10% · Quizzes & assignments 30% ·
Mid-term 30% · Semester final 30%.

14-week lecture plan: computers & basic concepts, hardware, computer
architecture & number systems, software concepts, programming &
language translators, networking & internet, web & emerging tech,
intro to SW engineering & SDLC, software process models, requirements
engineering & UI/UX, SW design basics, SW testing, documentation,
release & maintenance. Full detail: [slides/Lec1.pdf](slides/Lec1.pdf)

## Class Routine
Mon, Period 1 (8:00–9:15) · Room R-510 · Teacher SAH
Thu, Period 1 (8:00–9:15) · Room R-508 · Teacher SAH

Full semester routine: [../class-routine.md](../class-routine.md)

## Notices
- Google Classroom code: `jssefg3q`

## Exam Suggestion (SWE 4101, Lec 1–6) — from previous-year paper analysis, 2026-12-15
_Source: the only SWE 4101 exam paper on record — the mid-term from IUT SWE 4101, Winter
2023–24 (an older/different batch) — cross-checked against the current Lec1–6 slide decks.
No SWE 4101 quiz paper was found anywhere (only other courses' quizzes exist in this repo/
Downloads). That batch's semester-final paper was also checked — it's entirely OS/SDLC/
testing/QR-code/malware content, none of it Lec 1–6, so it isn't used below._

**Pattern seen:** 120 marks · 2 hours · 4 questions (30 marks each, all compulsory), each broken into lettered sub-parts worth
anywhere from 2 to 10 marks — a single question can mix topics from more than one lecture
(e.g. the networking question below also had an unrelated PDLC sub-part bolted on).

### Lec 1 — Computers & basic concepts
- ★ *Compare the five generations of computers in detail* (hardware, software, computing
  characteristics, physical appearance, applications) — 10 marks
- ★ *Briefly explain developments in computer technology, from a simple calculating machine
  to the first computer* — 7 marks
- Not tested yet (could appear): types of computers (by size/data type/purpose), data vs
  information, limitations of computers

### Lec 2 — Hardware
- ★ *Draw and explain the memory hierarchy* (registers → main memory → secondary storage)
  by access speed, cost, storage capacity — 6 marks
- ★ *Briefly describe the factors affecting overall CPU speed/performance* — 7 marks
- Not tested yet: RAM vs ROM specifics, input/output devices

### Lec 3 — Number systems & logic gates
- ★ *Face value vs position value + base conversions* (binary/octal/hex, including converting
  your own student ID to hex) — 3+6 marks
- ★ *Why is 2's complement better than 1's complement? Represent given numbers as 8-bit
  Signed Magnitude, Signed 1's complement, Signed 2's complement* — 2+6 marks
- ★ *Addition in a non-decimal base* (313 + 322 in base 4) — 7 marks
- ★ *List and describe the three commonly used binary coding schemes* (EBCDIC, ASCII, Unicode) — 6 marks
- **Never tested — over a third of this lecture's slides (43–76 of 76): Boolean algebra, logic
  gates, logic circuits, NAND/NOR universal gates.** Highest-risk "overdue" topic — prepare it.
- 📌 *Homework solved, kept here for later* (slide 52, minimize these — promote to a ★ item
  once this appears in an actual paper):
  - (a) x + x̄y = x + y
  - (b) x(x̄+y) = xy
  - (c) x̄ȳz + x̄yz + xȳ = x̄z + xȳ
  - (d) xy + x̄z + yz = xy + x̄z (consensus theorem)
  - (e) (x+y)(x̄+z)(y+z) = (x+y)(x̄+z) (dual of d)

### Lec 4 — Computer architecture & software concepts
- ★ *Differentiate between compiler, interpreter, and assembler*
- Not tested yet: data flow between CPU/memory/I-O, bus structure, control unit & timing
  diagrams, 32-bit vs 64-bit architecture, system vs application software types

### Lec 5 — Programming & language translators
- ★ *Compiler vs interpreter vs assembler* (shared with Lec 4 above)
- ★ *Four phases to convert a C source file into an executable* (preprocessor → compiler →
  assembler → linker) — 4+3 marks
- ★ *Write an algorithm + flowchart for a given series* (Fibonacci-style, "until the term is
  less than N") — 10 marks
- ★ *Differentiate syntax error vs runtime error, with examples* — 5 marks
- PDLC phases only ever appeared bundled as one sub-part of a mixed question (see Lec 6
  below) — worth practicing as a full standalone question too
- Not tested yet: machine vs assembly vs high-level language classification

### Lec 6 — Networking & internet
- ★ *URL → web page scenario (DNS)* — covered with a full model answer in the
  [Lec6 study notes](notes/Lec6-study-notes-en.pdf) exam-tip box and question-bank Part A
- ★ *Define protocol; explain functionalities of different networking protocols*
- ★ *Client-Server vs Peer-to-Peer — differentiate, and when to choose P2P*
- **Never tested — the back half of the deck (~40 of 92 slides): OSI model, internetworking
  devices, switching/topology, HTTP vs HTTPS, recent computing trends.** Only 3 sub-questions
  have ever been drawn from the first ~56 slides — the rest is "overdue."
