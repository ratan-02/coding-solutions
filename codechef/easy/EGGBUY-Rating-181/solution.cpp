#include <bits/stdc++.h>
using namespace std;

int main() {
    int x, y, f;
    cin >> x >> y >> f;

    cout << min(12*x, 12*y + f);

    return 0;
}