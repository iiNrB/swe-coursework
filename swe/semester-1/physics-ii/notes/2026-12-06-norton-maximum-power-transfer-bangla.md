# Physics II — Lecture 7: Norton's Theorem & Maximum Power Transfer Theorem (বাংলা অনুবাদ ও ব্যাখ্যা)

Course Code: Phy 4143   Date: 2026-12-06

## Key Points
- **Norton's Theorem** = একটা linear two-terminal circuit-কে একটা current source $I_N$ (parallel-এ একটা resistor $R_N$ সহ) দিয়ে প্রতিস্থাপন করা যায়।
- $I_N$ = টার্মিনাল দুটো শর্ট করে দিলে যে current পাওয়া যায় (short-circuit current)।
- $R_N$ = সব independent source জিরো করে (voltage source → short circuit, current source → open circuit) টার্মিনাল দুটোর মধ্যে দেখতে পাওয়া resistance।
- **Norton ↔ Thevenin রূপান্তর:** $R_{Th} = R_N$ এবং $E_{Th} = I_N R_N$।
- **Maximum Power Transfer Theorem:** load resistance $R_L$, source-এর Thevenin resistance $R_{Th}$ (বা Norton resistance $R_N$)-এর সমান হলে load-এ সর্বোচ্চ power transfer হয়।
- $P_{L_{max}} = \dfrac{E_{Th}^2}{4R_{Th}} = \dfrac{I_N^2 R_N}{4}$

## Details

### ১. Norton's Theorem (Slide 1-2)

**সংজ্ঞা:** যেকোনো linear two-terminal network-কে একটা সমতুল্য circuit দিয়ে প্রতিস্থাপন করা যায়, যেখানে একটা current source $I_N$ একটা resistor $R_N$-এর সাথে parallel-এ থাকে।

**Norton সমতুল্য circuit:**

<!-- IMG:norton_transform.png -->

**সাধারণ রূপান্তর (general transformation):**

<!-- IMG:norton_ex1_problem.png -->

**ধাপসমূহ:**
1. Load resistor $R_L$ বাদ দিয়ে বাকি network-টা আলাদা করো।
2. বাকি network-এর দুটো terminal $a$, $b$ চিহ্নিত করো।
3. সব independent source জিরো করে (voltage source → short, current source → open) $a$-$b$-এর মধ্যে resistance বের করো — এটাই $R_N$।
4. সব source আবার আগের মতো বসিয়ে $a$-$b$ শর্ট করে যে current পাওয়া যায়, সেটাই $I_N$ (short-circuit current)।
5. Norton সমতুল্য circuit আঁকো ($I_N$ parallel $R_N$) এবং $R_L$ আবার জুড়ে দাও — $I_L = \dfrac{I_N R_N}{R_N + R_L}$।

### উদাহরণ ১ (Norton)

$E_1 = 9\text{ V}$, $R_1 = 3\,\Omega$, $R_2 = 6\,\Omega$, $R_L = 10\,\Omega$ — এই নেটওয়ার্কের জন্য Norton সমতুল্য circuit বের করো।

<!-- IMG:norton_ex1_step.png -->

**ধাপ ৩ ($R_N$):** $E_1$ শর্ট করলে $R_1$ ও $R_2$ parallel হয়ে যায়:
$$R_N = R_1 \| R_2 = \frac{(3\,\Omega)(6\,\Omega)}{3\,\Omega+6\,\Omega} = 2\,\Omega$$

**ধাপ ৪ ($I_N$):** $a$-$b$ শর্ট করলে top node-টা সরাসরি গ্রাউন্ডে (0V) চলে যায়, তাই $R_2$-এর মধ্য দিয়ে কোনো current যায় না — সব current $R_1$ দিয়েই শর্টে চলে যায়:
$$I_N = \frac{E_1}{R_1} = \frac{9\text{ V}}{3\,\Omega} = 3\text{ A}$$

**ধাপ ৫ ($I_L$):**
$$I_L = \frac{I_N R_N}{R_N+R_L} = \frac{(3\text{ A})(2\,\Omega)}{2\,\Omega+10\,\Omega} = \mathbf{0.5\ A}$$

**Norton → Thevenin রূপান্তর:**
$$R_{Th} = R_N = 2\,\Omega \qquad E_{Th} = I_N R_N = (3\text{ A})(2\,\Omega) = \mathbf{6\ V}$$

### উদাহরণ ২ (Norton)

$9\,\Omega$ resistor-এর বাইরে বাকি network-এর Norton সমতুল্য বের করো। $R_1=5\,\Omega$, $R_2=4\,\Omega$, $I=10\text{ A}$, $R_L=9\,\Omega$।

<!-- IMG:norton_ex2_problem.png -->

**ধাপ ১ ও ২:** $R_L$ বাদ দিয়ে terminal $a$ (উপরে, $R_1$-এর পর) আর $b$ (নিচে) চিহ্নিত করা হলো।

**ধাপ ৩ ($R_N$):** current source $I$ open করে দিলে $R_1$ ও $R_2$ সিরিজে চলে আসে ($a$ থেকে $b$ পর্যন্ত):

<!-- IMG:norton_ex2_rn.png -->

$$R_N = R_1 + R_2 = 5\,\Omega + 4\,\Omega = \mathbf{9\ \Omega}$$

**ধাপ ৪ ($I_N$):** $a$-$b$ শর্ট করে current-divider প্রয়োগ করলে:

<!-- IMG:norton_ex2_in.png -->

$$I_N = \frac{R_1 I}{R_1+R_2} = \frac{(5\,\Omega)(10\text{ A})}{5\,\Omega+4\,\Omega} = \frac{50\text{ A}}{9} = \mathbf{5.56\ A}$$

**ধাপ ৫ ($I_L$):** Norton সমতুল্য ($I_N=5.56\text{ A}$, $R_N=9\,\Omega$) বসিয়ে $R_L=9\,\Omega$ জুড়ে দিলে:

<!-- IMG:norton_ex2_final_IL.png -->

$$I_L = \frac{I_N R_N}{R_N+R_L} = \frac{(5.56\text{ A})(9\,\Omega)}{9\,\Omega+9\,\Omega} = \frac{I_N}{2} = \mathbf{2.78\ A}$$

### ২. Maximum Power Transfer Theorem (Slide 24-25)

**সংজ্ঞা (Thevenin দৃষ্টিকোণ থেকে):** Load resistance $R_L$, source-এর Thevenin resistance $R_{Th}$-এর সমান হলে load-এ সর্বোচ্চ power transfer হয় ($R_L = R_{Th}$)।

<!-- IMG:mpt_thevenin_graph.png -->

**প্রমাণ:**
$$I_L = \frac{E_{Th}}{R_{Th}+R_L} = \frac{E_{Th}}{2R_{Th}} \qquad (R_L=R_{Th}\text{ বসালে})$$
$$P_L = I_L^2 R_L = \left(\frac{E_{Th}}{2R_{Th}}\right)^2 R_{Th} = \frac{E_{Th}^2}{4R_{Th}}$$
$$\boxed{P_{L_{max}} = \dfrac{E_{Th}^2}{4R_{Th}}}$$

**Norton দৃষ্টিকোণ থেকে:** একইভাবে $R_L=R_N$ হলে —

<!-- IMG:mpt_norton_graph.png -->

$$\boxed{P_{L_{max}} = \dfrac{I_N^2 R_N}{4}}$$

গ্রাফে দেখা যায়, $R_L = R_{Th}$ (বা $R_N$)-এর ঠিক ওই বিন্দুতেই power $p$ সর্বোচ্চ মান ($p_{max}$) পায় — এর আগে-পরে যেকোনো দিকে গেলে power কমে যায়।

### উদাহরণ ১ (Maximum Power Transfer)

নিচের network-এর জন্য maximum power transfer-এর জন্য $R_L$-এর মান আর maximum power বের করো। $E=12\text{ V}$, $R_1=6\,\Omega$, $R_2=3\,\Omega$, $R_3=8\,\Omega$।

<!-- IMG:mpt_ex1_problem.png -->

**$R_{Th}$ বের করা:** $E$ শর্ট করে terminal দুটো থেকে দেখলে $R_3$ সিরিজে, আর $R_1 \| R_2$ তার সাথে সিরিজে:

<!-- IMG:mpt_ex1_rth.png -->

$$R_{Th} = R_3 + R_1\|R_2 = 8\,\Omega + \frac{(6\,\Omega)(3\,\Omega)}{6\,\Omega+3\,\Omega} = 8\,\Omega+2\,\Omega = 10\,\Omega$$
$$R_L = R_{Th} = \mathbf{10\ \Omega}$$

**$E_{Th}$ বের করা:** $R_L$ খুলে দিলে $R_3$-এর মধ্য দিয়ে কোনো current যায় না ($I=0$, তাই $V_3=0$), ফলে $E_{Th}$ আসলে $R_1$-$R_2$ voltage-divider-এর ফল:

<!-- IMG:mpt_ex1_eth.png -->

$$E_{Th} = \frac{R_2 E}{R_1+R_2} = \frac{(3\,\Omega)(12\text{ V})}{3\,\Omega+6\,\Omega} = \frac{36\text{ V}}{9} = \mathbf{4\ V}$$

**Maximum power:**
$$P_{L_{max}} = \frac{E_{Th}^2}{4R_{Th}} = \frac{(4\text{ V})^2}{4(10\,\Omega)} = \mathbf{0.4\ W}$$

### উদাহরণ ২ (Maximum Power Transfer)

$R_L$-এর জন্য maximum power transfer-এর শর্ত আর maximum power বের করো। $I=6\text{ A}$, $R_1=3\,\Omega$, $R_2=10\,\Omega$, $R_3=2\,\Omega$, $E_1=68\text{ V}$।

<!-- IMG:mpt_ex2_problem.png -->

**$R_{Th}$ বের করা:** current source open, voltage source short করলে $R_1$, $R_2$, $R_3$ তিনটাই সিরিজে চলে আসে:
$$R_{Th} = R_1+R_2+R_3 = 3\,\Omega+10\,\Omega+2\,\Omega = \mathbf{15\ \Omega}$$

**$E_{Th}$ বের করা:** $R_L$ খুলে দিলে $R_1$ ও $R_3$-এর branch dead-end হয়ে যায় (সেখানে $I=0$, তাই $V_1=0$, $V_3=0$)। তাই পুরো $6\text{ A}$ current $R_2$-এর মধ্য দিয়েই যায়:
$$V_2 = I R_2 = (6\text{ A})(10\,\Omega) = 60\text{ V}$$

এই redrawn equivalent circuit-এ ($R_2$-কে একটা $60\text{ V}$ voltage source $E_2$ দিয়ে প্রতিস্থাপন করে) KVL প্রয়োগ করলে:

<!-- IMG:mpt_ex2_final_equiv.png -->

$$\sum V = -V_2 - E_1 + E_{Th} = 0 \;\Rightarrow\; E_{Th} = V_2+E_1 = 60\text{ V}+68\text{ V} = \mathbf{128\ V}$$

**Maximum power:**
$$P_{L_{max}} = \frac{E_{Th}^2}{4R_{Th}} = \frac{(128\text{ V})^2}{4(15\,\Omega)} = \frac{16384}{60} = \mathbf{273.07\ W}$$

## Summary
- **Norton's Theorem:** যেকোনো linear two-terminal network-কে $I_N$ (short-circuit current) ও $R_N$ (সব source জিরো করে পাওয়া resistance) দিয়ে প্রতিস্থাপন করা যায়।
- Norton ও Thevenin সমতুল্য একে অপরে রূপান্তরযোগ্য: $R_{Th}=R_N$, $E_{Th}=I_N R_N$।
- **Maximum Power Transfer Theorem:** $R_L = R_{Th}$ (বা $R_N$) হলে load maximum power পায়; $P_{L_{max}} = E_{Th}^2/4R_{Th} = I_N^2 R_N/4$।
- $R_L$ এই মানের চেয়ে কম বা বেশি হলে power সবসময় $p_{max}$-এর চেয়ে কম হবে (গ্রাফে একটা একক চূড়া/peak দেখা যায়)।

## References
- Lecture 7 slides (slides/Lecture-7.pdf)
