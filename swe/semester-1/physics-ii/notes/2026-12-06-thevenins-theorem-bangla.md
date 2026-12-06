# Physics II — Lecture 6: Thevenin's Theorem (বাংলা অনুবাদ ও ব্যাখ্যা)

Course Code: Phy 4143   Date: 2026-12-06

## Key Points
- **Thevenin's Theorem** বলে: যেকোনো linear two-terminal network-কে একটা সহজ equivalent circuit দিয়ে replace করা যায় — একটা voltage source $E_{Th}$ আর একটা series resistor $R_{Th}$।
- $E_{Th}$ = দুই terminal-এর মাঝে **open-circuit voltage** (load সরিয়ে ফেললে যা পাওয়া যায়)।
- $R_{Th}$ = সব independent source বন্ধ করে (voltage source short, current source open) terminal দুটো থেকে দেখা **equivalent resistance**।
- পাঁচটা ধাপে সমাধান: (১) load সরাও, (২) terminal চিহ্নিত করো, (৩) source বন্ধ করে $R_{Th}$ বের করো, (৪) source ফিরিয়ে $E_{Th}$ বের করো, (৫) equivalent circuit এঁকে load বসিয়ে $I_L$ বের করো।
- তিনটা উদাহরণ: **Example 1** → $I_L = 0.5$ A, **Example 2** → $I_L = 3$ A, **Example 3** → $I_L = 0.889$ A।

## Details

### ১. Thevenin's Theorem (Slide 2)

**সংজ্ঞা:** Thevenin's Theorem বলে, যেকোনো জটিল linear two-terminal circuit-কে একটা সহজ circuit দিয়ে replace করা যায় — একটা voltage source ($E_{Th}$) আর একটা series resistor ($R_{Th}$)।

- $E_{Th}$ = terminal দুটোর (a, b) মাঝের **open-circuit voltage**।
- $R_{Th}$ = independent source সব বন্ধ করে দিলে terminal দুটো থেকে দেখা **input/equivalent resistance**।

সাধারণ circuit (a)-কে এভাবে সহজ Thevenin equivalent (b)-তে রূপান্তর করা যায়, এবং load current বের করার সূত্র:
$$I_L = \frac{E_{Th}}{R_{Th} + R_L}$$

**পাঁচটা ধাপ:**
1. যে branch-এর current/voltage বের করতে হবে, সেটা (load, $R_L$) সরিয়ে ফেলো।
2. বাকি দুই terminal-কে $a$ ও $b$ নাম দাও।
3. সব independent voltage source **short** করো, সব independent current source **open** করো — তারপর $a$-$b$ থেকে দেখা resistance ($R_{Th}$) বের করো।
4. Source আবার ফিরিয়ে এনে $a$-$b$-এর মাঝের **open-circuit voltage** ($E_{Th}$) বের করো।
5. $R_{Th}$ সিরিজে $E_{Th}$ বসিয়ে Thevenin equivalent circuit আঁকো, load ($R_L$) আবার জুড়ে দাও, আর $I_L = \dfrac{E_{Th}}{R_{Th}+R_L}$ দিয়ে current বের করো।

### ২. Example 1 (Slide 5-12)

**সার্কিট:** $E_1 = 9$ V, $R_1 = 3\,\Omega$ (series), $R_2 = 6\,\Omega$ (parallel), $R_L = 10\,\Omega$ (load)।

**Step 1 ও 2:** $R_L$ সরিয়ে terminal $a$, $b$ চিহ্নিত করো।

**Step 3 ($R_{Th}$):** $E_1$-কে short করলে $R_1$ আর $R_2$ parallel হয়ে যায়:
$$R_{Th} = R_1 \parallel R_2 = \frac{R_1 R_2}{R_1+R_2} = \frac{3 \times 6}{3+6} = \frac{18}{9} = 2\,\Omega$$

**Step 4 ($E_{Th}$):** $a$-$b$ open থাকায় কোনো current $R_1$-এ বয় না, তাই voltage-divider rule দিয়ে:
$$E_{Th} = \frac{R_2}{R_1+R_2}\,E_1 = \frac{6}{9}\times 9\,\text{V} = 6\,\text{V}$$

**Step 5 (Equivalent + Answer):**

$$I_L = \frac{E_{Th}}{R_{Th}+R_L} = \frac{6\,\text{V}}{2\,\Omega+10\,\Omega} = \frac{6}{12} = \mathbf{0.5\ A}$$

### ৩. Example 2 (Slide 13-22)

**সার্কিট:** এখানে একটা current source $I=12$ A আছে, $R_1=4\,\Omega$ (parallel, source-এর সাথে), $R_2=2\,\Omega$ (series, terminal $a$-এর দিকে), $R_L=10\,\Omega$ (load)।

**Step 1 ও 2:** $R_L$ সরিয়ে terminal $a$, $b$ চিহ্নিত করো।

**Step 3 ($R_{Th}$):** Current source $I$-কে **open** করলে $R_1$ আর $R_2$ সিরিজে পড়ে যায় (কারণ open current source দিয়ে কোনো path থাকে না):
$$R_{Th} = R_1 + R_2 = 4 + 2 = 6\,\Omega$$

**Step 4 ($E_{Th}$):** $a$-$b$ open, তাই $R_2$-এর মধ্য দিয়ে কোনো current যায় না ($I_2=0$), ফলে $R_2$-এ voltage drop শূন্য:
$$V_2 = I_2 R_2 = (0)(2\,\Omega) = 0\,\text{V}$$
সম্পূর্ণ 12 A current $R_1$-এর মধ্য দিয়ে যায়, তাই:
$$E_{Th} = V_1 = I_1 R_1 = I R_1 = (12\,\text{A})(4\,\Omega) = \mathbf{48\ V}$$

**Step 5 (Equivalent + Answer):**

$$I_L = \frac{E_{Th}}{R_{Th}+R_L} = \frac{48\,\text{V}}{6\,\Omega+10\,\Omega} = \frac{48}{16} = \mathbf{3\ A}$$

### ৪. Example 3 (Slide 23-31)

**সার্কিট:** $R_1=6\,\Omega$, $R_2=4\,\Omega$ (series, $E_1$-এর দিকে), $E_1=8$ V (voltage source, ground-এর সাথে + terminal), $R_3=2\,\Omega$ (voltage source-এর parallel-এ), আর $R_4=3\,\Omega$ হলো load (যার মধ্য দিয়ে current বের করতে হবে)।

**Step 1 ও 2:** $R_4$ সরিয়ে terminal $a$, $b$ চিহ্নিত করো।

**Step 3 ($R_{Th}$):** $E_1$-কে short করে দিলে ওই node সরাসরি ground-এ চলে যায় — এর ফলে $R_3$ ওই short-এর সাথে parallel হয়ে পুরোপুরি শর্ট (0 Ω) হয়ে যায় (**"Short circuited"**), তাই $R_3$-এর কোনো প্রভাব থাকে না। তখন $R_2$ সরাসরি ground-এ গিয়ে ঠেকে, আর $a$ terminal থেকে দেখা যায় $R_1$ ও $R_2$ দুটোই ground-এর সাথে parallel:
$$R_{Th} = R_1 \parallel R_2 = \frac{6 \times 4}{6+4} = \frac{24}{10} = 2.4\,\Omega$$

**Step 4 ($E_{Th}$):** $a$-$b$ open থাকায় (লোড সরানো) $a$ terminal দিয়ে বাইরে কোনো current যায় না, তাই $R_1$ ও $R_2$-এর মধ্য দিয়ে **একই current** সিরিজে বয়, যা $E_1$ উৎস থেকে আসে:
$$I = \frac{E_1}{R_1+R_2} = \frac{8\,\text{V}}{6\,\Omega+4\,\Omega} = 0.8\,\text{A}$$
$a$ terminal (ground থেকে) এর voltage:
$$E_{Th} = I \times R_1 = 0.8\,\text{A} \times 6\,\Omega = \mathbf{4.8\ V}$$

**Step 5 (Equivalent + Answer):**

$$I_L = \frac{E_{Th}}{R_{Th}+R_L} = \frac{4.8\,\text{V}}{2.4\,\Omega+3\,\Omega} = \frac{4.8}{5.4} = \mathbf{0.889\ A}$$

## Summary
- **Thevenin's Theorem:** যেকোনো linear two-terminal network → $E_{Th}$ (open-circuit voltage) সিরিজে $R_{Th}$ (sources বন্ধ করে দেখা resistance)।
- $R_{Th}$ বের করতে: voltage source **short**, current source **open** করে terminal থেকে resistance দেখো।
- $E_{Th}$ বের করতে: load সরিয়ে (open-circuit) terminal দুটোর মাঝের voltage বের করো — voltage-divider বা KVL/KCL দিয়ে।
- শেষে $I_L = \dfrac{E_{Th}}{R_{Th}+R_L}$ দিয়ে load current বের করা যায়।
- তিনটা উদাহরণের ফলাফল: Example 1 → $R_{Th}=2\,\Omega$, $E_{Th}=6$ V, $I_L=0.5$ A। Example 2 → $R_{Th}=6\,\Omega$, $E_{Th}=48$ V, $I_L=3$ A। Example 3 → $R_{Th}=2.4\,\Omega$, $E_{Th}=4.8$ V, $I_L=0.889$ A।

## References
- [Lecture 6 slides](../slides/Lecture-6.pdf)
