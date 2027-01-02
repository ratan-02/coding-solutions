#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;

    while(cin >> s) {
        int a = 0, b = 0;
        int ra = 5, rb = 5;
        bool decided = false;

        for(int i = 0; i < 20; i++) {
            if(i % 2 == 0) {
                a += s[i] - '0';
                if(i < 10) ra--;
            }
            else {
                b += s[i] - '0';
                if(i < 10) rb--;
            }

            if(i < 10) {
                if(a > b + rb || b > a + ra) {
                    cout << (a > b ? "TEAM-A" : "TEAM-B")
                         << " " << i + 1 << '\n';
                    decided = true;
                    break;
                }
            }
            else if(i % 2 == 1 && a != b) {
                cout << (a > b ? "TEAM-A" : "TEAM-B")
                     << " " << i + 1 << '\n';
                decided = true;
                break;
            }
        }

        if(!decided)
            cout << "TIE\n";
    }

    return 0;
}
