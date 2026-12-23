#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n, k;
        cin >> n >> k;

        int m = 1;
        long long limit = 0;

        while (m < n && limit < k) {
            limit = 2 * limit + 1;
            m++;
        }

        if (limit < k) {
            cout << -1 << '\n';
            continue;
        }

        vector<int> deck;

        for (int i = 2; i <= m; i++)
            deck.push_back(i);

        deck.push_back(1);

        long long extra = limit - k;

        while (extra--) {
            int x = deck[0];

            for (int j = 0; j < x - 1; j++)
                deck[j] = deck[j + 1];

            deck[x - 1] = x;
        }

        for (int x : deck)
            cout << x << ' ';

        for (int i = m + 1; i <= n; i++)
            cout << i << ' ';

        cout << '\n';
    }

    return 0;
}