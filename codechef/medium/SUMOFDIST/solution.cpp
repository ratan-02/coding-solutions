#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        long long a, b, d;
        cin >> a >> b >> d;

        long long gap = abs(a - b);

        if (d < gap)
            cout << 0;
        else if (d == gap)
            cout << gap + 1;
        else
            cout << ((d - gap) % 2 == 0 ? 2 : 0);

        cout << '\n';
    }

    return 0;
}