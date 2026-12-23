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