# Physics II — Lecture 5: Superposition Theorem (বাংলা অনুবাদ ও ব্যাখ্যা)

Course Code: Phy 4143   Date: 2026-12-06

## Key Points
- **Superposition Theorem:** একাধিক voltage/current source একসাথে থাকা network-এ, একটা source-এর effect বের করতে বাকি সব source সরিয়ে (deactivate করে) হিসাব করতে হয়, তারপর প্রতিটা source-এর জন্য আলাদাভাবে পাওয়া ফলাফল algebraically যোগ করতে হয়।
- Voltage source deactivate করলে সেটাকে **short circuit** দিয়ে replace করতে হয় (internal resistance রেখে)।
- Current source deactivate করলে সেটাকে **open circuit** দিয়ে replace করতে হয় (এর internal resistance অসীম বলে)।
- এই theorem শুধু **linear circuit**-এ কাজ করে (resistor, linear source)।

## Details

### ১. Superposition Theorem (Slide 2)

**বিবৃতি (Statement):** যদি কোনো network-এ একাধিক voltage ও current source একসাথে কাজ করে, তাহলে প্রতিটা source-কে আলাদাভাবে ধরে নেওয়া যায় — যেন বাকি source গুলো নেই। এভাবে প্রতিটা source-এর জন্য আলাদা effect বের করে, সবশেষে সবগুলো effect-কে algebraically যোগ (superimpose) করলেই আসল circuit-এর উত্তর পাওয়া যায়।

**ধাপসমূহ:**
1. যে source-টার effect বের করা হচ্ছে সেটা ছাড়া বাকি সব source সরিয়ে ফেলো। Voltage source সরালে সেই জায়গায় শুধু internal resistance রেখে বাকিটা **short circuit** করে দাও; current source সরালে (যেহেতু internal resistance অসীম) সেই জায়গাটা **open circuit** করে দাও।
2. এই একটা source-এর কারণে বিভিন্ন branch-এ current এবং voltage হিসাব করো।
3. বাকি source গুলোর জন্য একইভাবে (এক এক করে) ধাপ ১-২ repeat করো।
4. সবশেষে প্রতিটা source থেকে পাওয়া current/voltage-গুলোকে algebraically যোগ করে আসল (সব source active থাকা অবস্থার) current/voltage বের করো।

### ২. Explanation — দুই voltage source-এর উদাহরণ (Slide 3-4)

একটা circuit-এ দুটো voltage source $V_1$ ও $V_2$ আছে, এবং তিনটা resistor $R_1, R_2, R_3$ — মাঝের branch-এ $R_3$।

**Step 1: $V_1$ active, $V_2$ short circuited**

ধরি, $V_1$ একা active থাকলে নেটওয়ার্কের মোট current $I_1$। loop 1 ও loop 2-এর loop current যথাক্রমে $I_1'$ ও $I_2'$।

তাহলে: $I_1 = I_1' + I_2'$

- **Loop 1-এ KVL:** $I_1' R_1 + (I_1' + I_2')R_3 = V_1 \Rightarrow I_1'(R_1+R_3) + I_2' R_3 = V_1$ ...(1)
- **Loop 2-এ KVL:** $I_2' R_2 + (I_1' + I_2')R_3 = 0 \Rightarrow I_1' R_3 + I_2'(R_2+R_3) = 0$ ...(2)

(1) ও (2) সমাধান করে $I_1'$ ও $I_2'$ বের করলে $I_1 = I_1' + I_2'$ পাওয়া যায়।

**Step 2: $V_2$ active, $V_1$ short circuited**

একইভাবে ধরি $V_2$ একা active থাকলে মোট current $I_2$, loop current যথাক্রমে $I_1''$ ও $I_2''$।

তাহলে: $I_2 = I_1'' + I_2''$

- **Loop 1-এ KVL:** $I_1''(R_1+R_3) + I_2'' R_3 = 0$ ...(3)
- **Loop 2-এ KVL:** $I_1'' R_3 + I_2''(R_2+R_3) = V_2$ ...(4)

(3) ও (4) সমাধান করে $I_1''$ ও $I_2''$ বের করলে $I_2 = I_1'' + I_2''$ পাওয়া যায়।

সবশেষে, $V_1$ ও $V_2$ উভয়ের কারণে মোট current = $I_1$ ও $I_2$-এর algebraic sum।

### ৩. Problem 1 (Slide 5-6) — $10\,\Omega$ resistor-এর voltage

একটা circuit-এ $R_1 = 15\,\Omega$ (series), $R_2 = 10\,\Omega$ (load), একটা 15V voltage source এবং একটা 1A current source আছে।

**Step 1: শুধু voltage source active** (current source সরিয়ে open branch)
$$I_1 = \frac{V_s}{R_1+R_2} = \frac{15}{15+10} = \frac{15}{25}\ \text{A}$$

**Step 2: শুধু current source active** (voltage source সরিয়ে short)
$$I_2 = \frac{I \times R_1}{R_1+R_2} = \frac{1 \times 15}{15+10} = \frac{15}{25}\ \text{A}$$

**Superposition অনুযায়ী**, $R_2$-এর মধ্য দিয়ে মোট current:
$$I = I_1 + I_2 = \frac{15}{25} + \frac{15}{25} = \frac{30}{25}\ \text{A} = 1.2\ \text{A}$$

সুতরাং $10\,\Omega$ resistor-এর ভোল্টেজ: $V = I \times R_2 = 1.2 \times 10 = \mathbf{12\ V}$

### ৪. Problem 2 (Slide 7-8) — $2\,\Omega$ resistor-এর voltage

একটা circuit-এ $R_1 = 4\,\Omega$, $R_2 = 2\,\Omega$ (মাঝের branch), $R_3 = 1\,\Omega$, এবং দুটো battery — $B_1 = 28$V ও $B_2 = 7$V (দুই প্রান্তে)।

**Step 1: শুধু 28V battery active** (7V battery short)
$$R_e = R_1 + (R_2 \parallel R_3) = 4 + \frac{2\times1}{2+1} = 4 + \frac{2}{3} = \frac{14}{3}\ \Omega$$
$$I = \frac{V_s}{R_e} = \frac{28}{14/3} = 6\ \text{A}$$
$R_2$-এর মধ্য দিয়ে current:
$$I_1 = \frac{I \times R_3}{R_3+R_2} = \frac{6 \times 1}{1+2} = 2\ \text{A}$$

**Step 2: শুধু 7V battery active** (28V battery short)
$$R_e = R_3 + (R_1 \parallel R_2) = 1 + \frac{4\times2}{4+2} = 1 + \frac{8}{6} = \frac{7}{3}\ \Omega$$
$$I = \frac{V_s}{R_e} = \frac{7}{7/3} = 3\ \text{A}$$
$R_2$-এর মধ্য দিয়ে current:
$$I_2 = \frac{I \times R_1}{R_1+R_2} = \frac{3 \times 4}{4+2} = 2\ \text{A}$$

**মোট current ও ভোল্টেজ:** $R_2$-এর মধ্য দিয়ে মোট current $= I_1 + I_2 = 2+2 = 4$A

ভোল্টেজ ড্রপ: $V = I \times R_2 = 4 \times 2 = \mathbf{8\ V}$

### ৫. Example 1 (Slide 9) — Practice (স্লাইডে সমাধান দেওয়া নেই)

একটা circuit-এ দুটো battery — $E_1 = 60$V (internal resistance $r=0.5\,\Omega$ সহ) ও $E_2 = 48$V, এবং তিনটা resistor $R_1 = 24\,\Omega$, $R_2 = 10\,\Omega$, $R_3 = 12\,\Omega$ আছে। Superposition theorem ব্যবহার করে প্রতিটা branch-এর current বের করতে হবে। (স্লাইডে প্রশ্নটা শুধু দেওয়া আছে, সমাধান দেখানো নেই — নিজে practice করার জন্য।)

### ৬. Example 2 (Slide 10) — Practice (স্লাইডে সমাধান দেওয়া নেই)

একটা circuit-এ একটা 10V voltage source (internal resistance $1\,\Omega$) এবং একটা 8A current source আছে, resistor গুলো $5\,\Omega$, $2\,\Omega$ (উপরে), $4\,\Omega$ (মাঝে) এবং $2\,\Omega$ (নিচে)। Superposition theorem ব্যবহার করে $I_1, I_2, I_3$ বের করতে হবে। (এটাও practice প্রশ্ন, স্লাইডে সমাধান দেওয়া নেই।)

## Summary
- Superposition Theorem শুধু **linear** network-এ কাজ করে।
- একটা source active রেখে বাকিগুলো deactivate করো — voltage source → short circuit, current source → open circuit।
- প্রতিটা source-এর জন্য আলাদা করে current/voltage বের করে, সবশেষে algebraically যোগ করলেই চূড়ান্ত উত্তর পাওয়া যায়।
- Problem 1-এ $10\,\Omega$-এর ভোল্টেজ **12V**, Problem 2-এ $2\,\Omega$-এর ভোল্টেজ **8V** পাওয়া গেছে।

## References
- [Lecture 5 slides](../slides/Lecture-5.pdf)
