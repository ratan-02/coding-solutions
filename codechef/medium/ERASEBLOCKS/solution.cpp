#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        string s;
        cin >> n >> s;

        long long freq[3] = {0, 0, 0};
        long long ans = 0;
        int changes = 0;

        for (int i = 0; i < n; i++) {
            if (i > 0 && s[i] != s[i - 1])
                changes++;

            int rem = changes % 3;
            freq[rem]++;

            ans += freq[rem] + freq[(rem + 1) % 3];
        }

        cout << ans << '\n';
    }

    return 0;
}