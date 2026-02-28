// link: https://codeforces.com/contest/2200/problem/C
#include <bits/stdc++.h>
using namespace std;
 
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        string s;
        cin >> s;
        if(n == 1){
            cout << "NO" << "\n";
            continue;
        }
        stack<char> st;
        for(int i = 0; i < n; i++){
            if(!st.empty() && st.top() == s[i]){
                st.pop();
            } else {
                st.push(s[i]);
            }
        }
        if(st.size() >= 1){
            cout << "NO" << "\n";
        } else {
            cout << "YES" << "\n";
        }
    }
    return 0;
}