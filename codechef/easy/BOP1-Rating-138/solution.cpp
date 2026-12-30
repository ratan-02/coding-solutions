#include <bits/stdc++.h>
using namespace std;

int main() {
    int x, y;
    cin >> x >> y;
    if(x>y){
        cout << "Alice" ;
    }
    else if(x < y){
        cout << "Bob" ;
    }
    else{
        cout << "Draw" ;
    }
}
