# LAMPBUTTONS

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Lamp Buttons

There are $N$ lamps, numbered from $1$ to $N$, and every lamp has a button. The button of lamp $i$ is wired to lamp $A_i$ ($A_i \neq i$), and it works only while lamp $i$ is on. Pressing it does the following:

- Lamp $i$ is turned off.
- Lamp $A_i$ is toggled, i.e. it is turned on if it was off, and turned off if it was on.

For a binary string $S$ of length $N$, suppose that lamp $i$ is initially on if $S_i = 1$, and off if $S_i = 0$. Let $f(S)$ be the **minimum** number of button presses needed to turn all the lamps off, or $-1$ if it is impossible.

Find the sum of $f(S)$ over all $2^N$ binary strings $S$ of length $N$. Since the answer can be large, print it modulo $998244353$.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of two lines of input.
- The first line of each test case contains a single integer $N$ — the number of lamps.
- The second line contains $N$ space-separated integers $A_1, A_2, \ldots, A_N$ — the button of lamp $i$ is wired to lamp $A_i$.
### Output Format

For each test case, output on a new line the sum of $f(S)$ over all binary strings $S$ of length $N$, modulo $998244353$.

Note that the sum may be negative. Print its remainder in the range $[0, 998244352]$, e.g. print $998244352$ if the sum is $-1$.

### Constraints
- $1 \leq T \leq 10^4$
- $2 \leq N \leq 2 \cdot 10^5$
- $1 \leq A_i \leq N$
- $A_i \neq i$
- The sum of $N$ over all test cases does not exceed $2 \cdot 10^5$.
### Sample 1:
Input
Output
```
4
2
2 1
3
2 3 1
4
2 1 1 3
4
2 1 4 3
```
```
998244352
998244352
4
998244345
```
### Explanation:

 **Test case $1$:** $f(00) = 0$, and $f(11) = 1$ (press the button of lamp $1$). Also, $f(01) = f(10) = -1$, because a single lit lamp can only pass its light to the other lamp. The sum is $0 + 1 - 1 - 1 = -1$, so the answer is $998244352$.

 **Test case $2$:** $f(000) = 0$, and $f(S) = 1$ for the three strings with exactly two ones. For example, for $S = 101$, press the button of lamp $3$. The other four strings give $-1$, so the sum is $3 - 4 = -1$.

 **Test case $3$:** The $8$ strings with an even number of ones have a total of $12$, and the other $8$ strings give $-1$ each. The sum is $12 - 8 = 4$.

## Solution

**Language:** C++  
**Runtime:** 0.02 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T16:01:38.597Z  

```cpp
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const ll MOD = 998244353;
const int MAXN = 200005;

ll fact[MAXN], invfact[MAXN], pw[MAXN], ipw[MAXN];

ll power(ll a, ll b) {
    ll res = 1;
    while (b) {
        if (b & 1)
            res = res * a % MOD;
        a = a * a % MOD;
        b >>= 1;
    }
    return res;
}

ll choose(int n, int r) {
    return fact[n] * invfact[r] % MOD
           * invfact[n - r] % MOD;
}

void prepare() {
    fact[0] = pw[0] = ipw[0] = 1;

    for (int i = 1; i < MAXN; i++) {
        fact[i] = fact[i - 1] * i % MOD;
        pw[i] = pw[i - 1] * 2 % MOD;
        ipw[i] = ipw[i - 1] * 499122177 % MOD;
    }

    invfact[MAXN - 1] = power(fact[MAXN - 1], MOD - 2);

    for (int i = MAXN - 1; i > 0; i--)
        invfact[i - 1] = invfact[i] * i % MOD;
}

void solve() {
    int n;
    cin >> n;

    vector<int> a(n), deg(n, 0);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
        a[i]--;
        deg[a[i]]++;
    }

    queue<int> q;

    for (int i = 0; i < n; i++) {
        if (deg[i] == 0)
            q.push(i);
    }

    int trees = 0;

    while (!q.empty()) {
        int u = q.front();
        q.pop();

        trees++;

        int v = a[u];
        if (--deg[v] == 0)
            q.push(v);
    }

    int cycles = 0;
    ll cost = 1LL * trees * 499122177 % MOD;

    for (int i = 0; i < n; i++) {
        if (deg[i] == 0)
            continue;

        int len = 0;
        int u = i;

        while (deg[u]) {
            deg[u] = 0;
            len++;
            u = a[u];
        }

        cycles++;

        ll cur = 0;

        for (int j = 0; j <= len; j++) {
            ll ways = choose(len, j);
            cur = (cur + ways * min(j, len - j)) % MOD;
        }

        cost = (cost + cur * ipw[len]) % MOD;
    }

    ll valid = pw[n - cycles];
    ll invalid = (pw[n] - valid + MOD) % MOD;

    ll ans = (valid * cost % MOD - invalid + MOD) % MOD;

    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    prepare();

    int t;
    cin >> t;

    while (t--)
        solve();

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/LAMPBUTTONS)