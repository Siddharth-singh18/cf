## CF 2285B — Diverse String (Counting Distinct Outcomes + Greedy)

### Core Problem
Binary string `s` (length `n`) par at most `k` toggles karke diversity maximize karni hai.
Diversity = at most 1 baar kisi `[l, r]` ko all `0` ya all `1` set karke kitni **distinct** strings ban sakti hain.

### Trick 1: Duplicates hatane ka tareeka (Tightest Range / Canonical Form)
- Direct saari `[l, r]` count karne par duplicates aate hain (agar boundary pehle se target value ke equal ho).
- **Rule:** Har nayi string ko uske **leftmost changed index `L`** aur **rightmost changed index `R`** se uniquely identify karo.
- `[L, R]` ko `0` banana hai $\implies$ `s[L] == s[R] == '1'` hona chahiye.
- `[L, R]` ko `1` banana hai $\implies$ `s[L] == s[R] == '0'` hona chahiye.
- Order matter nahi karta, sirf counts `c0` aur `c1` matter karte hain:
  $$\text{Diversity} = 1 + \frac{c_0(c_0 + 1)}{2} + \frac{c_1(c_1 + 1)}{2}$$

### Trick 2: Fixed Sum mein Squares Maximize karna
- Jab $a + b = n$ fixed ho, toh $a^2 + b^2$ tab **maximum** hota hai jab $a$ aur $b$ jitna ho sake utne **unbalanced** hon (ek ko `n` ke paas le jao, doosre ko `0` ke paas).
- Greedy: `M = min(n, max(c0, c1) + k)`, `m = n - M`.

### Pitfalls / Mistakes to Avoid
1. **Overflow:** $n \le 2 \cdot 10^5 \implies n(n+1)/2 \approx 2 \cdot 10^{10}$, hamesha `long long` use karo.
2. **Update Order Bug:** `minn = 0; maxn += minn;` galat hai — pehle `maxn` update karo (ya seedha `maxn = n; minn = 0;`).