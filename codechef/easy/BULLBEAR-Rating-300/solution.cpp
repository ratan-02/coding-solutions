#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T ;
    int x,y;
    while(T--){
        cin >> x >> y ;
        
    if(x > y){
        cout << "LOSS" << endl;
    }    
    else if(x < y){
        cout << "PROFIT" << endl;
    }
    else {
        cout << "NEUTRAL" << endl;
    }
    }
    return 0;
}
