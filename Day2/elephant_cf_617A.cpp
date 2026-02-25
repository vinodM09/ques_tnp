#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    int s = 0;

    // use this when to many i's O(n)
    for(int i = 5; i >= 1; i--){
        s += t / i;
        t %= i;
    }

    // use this for when we have few O(1)
    // s += t / 5;
    // t %= 5;
    // s += t / 4;
    // t %= 4;
    // s += t / 3;
    // t %= 3;
    // s += t / 2;
    // t %= 2;
    // s += t / 1;
    
    cout << s << endl;
}