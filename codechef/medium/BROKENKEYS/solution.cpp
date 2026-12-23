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

        vector<bool> possible(26, true);

        int i = 0;
        while (i < n) {
            int j = i;

            while (j < n && s[j] == s[i])
                j++;

            if ((j - i) % 2 == 1)
                possible[s[i] - 'a'] = false;

            i = j;
        }

        for (int k = 0; k < 26; k++) {
            if (possible[k])
                cout << char('a' + k);
        }

        cout << '\n';
    }

    return 0;
}