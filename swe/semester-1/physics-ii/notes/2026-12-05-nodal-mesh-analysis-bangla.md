# Physics II — Lecture 4: Nodal & Mesh Analysis (বাংলা অনুবাদ ও ব্যাখ্যা)

Course Code: Phy 4143   Date: 2026-12-05

## Key Points
- **Nodal Analysis** = KCL ব্যবহার করে প্রতিটা node-এর voltage বের করার পদ্ধতি।
- **Mesh Analysis** = KVL ব্যবহার করে প্রতিটা loop-এর current বের করার পদ্ধতি।
- **Super Node** = দুটো non-reference node-এর মাঝে voltage source থাকলে তৈরি হয় (nodal-এ)।
- **Supermesh** = দুটো mesh-এর মাঝে current source থাকলে তৈরি হয় (mesh-এ)।
- মূল পার্থক্য: Nodal → unknown **voltage** বের করে (KCL দিয়ে); Mesh → unknown **current** বের করে (KVL দিয়ে)।

## Details

### ১. Nodal Analysis (Slide 2)

**সংজ্ঞা:** Nodal Analysis একটা পদ্ধতি যেখানে circuit-এর বিভিন্ন বিন্দুর (node) voltage হিসাব করে পুরো circuit বিশ্লেষণ করা হয়।

- **KCL-এর ভূমিকা:** একটা node-এ ঢোকা মোট current = বের হওয়া মোট current — এই নিয়মের ওপর ভিত্তি করেই সব equation বানানো হয়।
- **Reference node:** যেটাকে 0V (ground) ধরা হয়।
- **Non-reference node:** যেগুলোর voltage বের করতে হবে।
- Resistor আর current source-এর মাধ্যমে Ohm's law প্রয়োগ করে equation লেখা হয়।

**ধাপসমূহ:**
1. সব node চিহ্নিত করো
2. প্রতিটা node-এ KCL বসাও
3. Ohm's law দিয়ে প্রতিটা equation current-এর বদলে voltage-এর ভাষায় লেখো
4. Equation সমাধান করে node voltage বের করো

### Example (Slide 3) — Current source সহ circuit

সার্কিটে ৩টা node আছে, একটা reference (ground), বাকি দুটো — Node 1 ও Node 2।

**Node 1-এ KCL:** $i_1 = i_2 + i_3$ ... (1)
**Node 2-এ KCL:** $i_2 + i_4 = i_1 + i_5$ ... (2)

Ohm's law বসিয়ে সরল করলে:
$$3v_1 - v_2 = 20 \quad \text{...(3)}$$
$$-3v_1 + 5v_2 = 60 \quad \text{...(4)}$$

(3) আর (4) একসাথে সমাধান করে:
**$v_1 = 13.33$ V, $v_2 = 20$ V**

### Practice (Slide 4) — Voltage source সহ
একই পদ্ধতিতে (voltage source থাকায় সরাসরি node voltage জানা যায়) সমাধান করলে উত্তর: **I = 5 A**

### Practice (Slide 4) — Current source সহ
**V1 = −2 V, V2 = −14 V**

### ২. Super Node Analysis (Slide 5)

**সংজ্ঞা:** যখন দুটো non-reference node-এর মাঝে সরাসরি একটা voltage source থাকে (কোনো resistor ছাড়া), তখন ওই দুই node মিলিয়ে একটা **Super Node** ধরা হয়।

**বৈশিষ্ট্য:**
- Super node-এর নিজস্ব কোনো single, well-defined voltage নেই (দুটো ভিন্ন node voltage একসাথে জড়িত)।
- সমাধান করতে **দুটোই লাগবে** — KCL (super node-এ) এবং KVL (ভেতরের voltage source ঘিরে)।
- Super node-এর ভেতরের দুই node-এর voltage-এর পার্থক্য সবসময় ওই voltage source-এর মানের সমান।

**Example সমাধান:** $V_1 = -7.33$ V, $V_2 = -5.33$ V

### ৩. Mesh Analysis (Slide 7)

**সংজ্ঞা:** Mesh Analysis-কে Loop Analysis বা Mesh Current Method-ও বলে।

- Nodal Analysis KCL দিয়ে **voltage** বের করে; Mesh Analysis KVL দিয়ে **current** বের করে।
- একটা mesh-এর ভেতর দিয়ে প্রবাহিত current-কে **mesh current** বলে।

**ধাপসমূহ:**
1. পরিষ্কার একটা diagram আঁকো
2. প্রতিটা mesh-এ (n-সংখ্যক মেশ হলে) $i_1, i_2, ..., i_n$ নাম দাও
3. প্রতিটা mesh-এ KVL বসাও, Ohm's law দিয়ে voltage-কে mesh current-এর ভাষায় লেখো
4. সবগুলো simultaneous equation একসাথে সমাধান করো

### Example 1 (Slide 8) — Branch currents

Mesh 1: $3i_1 - 2i_2 = 1$ ... (1)
Mesh 2: $i_1 - 2i_2 = -1$ ... (2)

সমাধান করে: $i_1 = 1$ A, এটা (1)-এ বসিয়ে $i_2 = 1$ A

তাহলে branch current: **$I_1 = 1$ A, $I_2 = 1$ A**, এবং মাঝের ব্রাঞ্চে $I_1 = i_1 - i_2 = 1-1 = 0$ A

### Example 2 (Slide 9) — ৩টা mesh

৩টা mesh equation পাওয়া যায়:
$$3i_1 - i_2 - 2i_3 = 1$$
$$-i_1 + 6i_2 - 3i_3 = 0$$
$$-2i_1 - 3i_2 + 6i_3 = 6$$

এই তিনটা equation matrix আকারে বা elimination পদ্ধতিতে একসাথে সমাধান করতে হবে $i_1, i_2, i_3$ বের করতে।

### Example 3 (Slide 10-11) — Dependent source সহ

এখানে একটা dependent current source ($4I_o$) আছে, যেখানে $I_o = i_1 - i_2$। তিনটা mesh equation:
$$11i_1 - 5i_2 - 6i_3 = 12$$
$$-5i_1 + 19i_2 - 2i_3 = 0$$
$$-i_1 - i_2 + 2i_3 = 0$$

Elimination পদ্ধতিতে সমাধান করে: **$i_1 = 2.25$ A, $i_2 = 0.75$ A**, এবং $I_o = i_1 - i_2 = 1.5$ A

### ৪. Mesh Analysis with Current Sources (Slide 12) — Supermesh

সাধারণত mesh-এর মাঝে resistor থাকলে সহজেই KVL বসানো যায়, কিন্তু **current source** থাকলে সমস্যা হয় — কারণ current source-এর ভোল্টেজ সরাসরি জানা থাকে না।

**Case 1:** current source শুধু **একটা** mesh-এই থাকলে — সেই mesh-এর current সরাসরি জানা যায় (উদাহরণ: $i_2 = -5$A), বাকি mesh-এ স্বাভাবিকভাবে KVL বসাও।

**Case 2:** current source **দুটো mesh-এর মাঝখানে** থাকলে — তখন **Supermesh** তৈরি করতে হয়: current source এবং তার সাথে series-এ থাকা সব element বাদ দিয়ে, বাকি দুই mesh-কে একসাথে ধরে একটাই বড় loop হিসেবে KVL বসাও।

**Supermesh-এর বৈশিষ্ট্য:**
1. Supermesh-এর ভেতরের current source-ই constraint equation দেয় (যেটা দিয়ে বাড়তি unknown সমাধান হয়)
2. Supermesh-এর নিজস্ব কোনো current নেই (এটা দুটো mesh current-এর সমষ্টি/পার্থক্য)
3. সমাধান করতে KVL ও KCL **দুটোই** লাগে

### Example (Slide 13) — 7A Supermesh

এখানে mesh 1 ও mesh 3 মিলে একটা supermesh তৈরি হয় (7A independent source-এর কারণে)।

Supermesh KVL: $i_1 - 4i_2 + 4i_3 = 7$ ... (1)
Mesh 2 KVL: $-i_1 + 6i_2 - 3i_3 = 0$ ... (2)
Constraint (source থেকে): $i_1 - i_3 = 7$ ... (3)

তিনটা সমীকরণ সমাধান করে: **$i_1 = 9$ A, $i_2 = 2.5$ A, $i_3 = 2$ A**

### Example 4 (Slide 14-15) — দুটো Supermesh একসাথে মিলে যাওয়া

এখানে **দুটো আলাদা supermesh** তৈরি হয়:
- Mesh 1 ও 2 মিলে একটা supermesh (independent 5A source-এর কারণে)
- Mesh 2 ও 3 মিলে আরেকটা supermesh (dependent current source $3I_o$-এর কারণে)

এই দুটো supermesh একে অপরের সাথে ওভারল্যাপ করে একটা বড় supermesh তৈরি করে। এই বড় supermesh-এ KVL বসিয়ে ও node P এবং Q-এ KCL বসিয়ে প্রয়োজনীয় সবগুলো equation পাওয়া যায়:

$$2i_1 + 6i_2 + 12i_3 - 8i_4 = 0 \quad \text{(বড় supermesh KVL)}$$
$$i_2 = i_1 + 5 \quad \text{(node P-তে KCL, independent 5A source-এর constraint)}$$
$$i_2 = i_3 - 3i_4 \quad \text{(node Q-তে KCL, dependent source-এর constraint, যেখানে } I_o = -i_4\text{)}$$
$$5i_4 - 4i_3 = -5 \quad \text{(mesh 4-এ সাধারণ KVL)}$$

এই চারটা সমীকরণ একসাথে সমাধান করে: **$i_1 = -7.5$ A, $i_2 = -2.5$ A, $i_3 = 3.93$ A, $i_4 = 2.143$ A**

## Summary
- **Nodal Analysis:** node voltage অজানা হলে ব্যবহার করো — KCL + Ohm's law।
- **Mesh Analysis:** mesh/loop current অজানা হলে ব্যবহার করো — KVL + Ohm's law।
- Voltage source দুই non-reference node-এর মাঝে থাকলে → **Super Node** (nodal-এ)।
- Current source দুই mesh-এর মাঝে থাকলে → **Supermesh** (mesh-এ)।
- Supermesh/Super node সবসময় KVL+KCL দুটোই লাগে, আর source-টাই extra constraint equation দেয়।
- Dependent source থাকলে সেটার মান mesh current/node voltage-এর ভাষায় লিখে বাকি equation-এর সাথে সমাধান করতে হয়।

## References
- [Lecture 4 slides](../slides/Lecture-4.pdf)
