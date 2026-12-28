#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        string s;
        cin >> s;

        int n = s.size();
        int rr = 0, gg = 0;

        for (int i = 0; i < n; i++) {
            if (s[i] == s[(i + 1) % n]) {
                if (s[i] == 'R')
                    rr++;
                else
                    gg++;
            }
        }

        if (rr == gg && rr <= 1)
            cout << "yes\n";
        else
            cout << "no\n";
    }

    return 0;
}