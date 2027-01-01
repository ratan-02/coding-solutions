#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        int n;
        long long k;
        cin >> n >> k;

        vector<int> a(n);
        for(int &x : a) cin >> x;

        long long inside = 0, outside = 0;

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < n; j++) {
                if(a[i] > a[j]) {
                    outside++;
                    if(i < j)
                        inside++;
                }
            }
        }

        cout << inside * k + outside * k * (k - 1) / 2 << endl;
    }
    return 0;
}