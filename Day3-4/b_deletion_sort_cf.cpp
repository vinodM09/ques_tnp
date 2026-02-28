// link: https://codeforces.com/contest/2200/problem/B
#include <bits/stdc++.h>
using namespace std;
 
int a_sorted(vector<int>& a){
    int n = a.size();
    int count = 0;
    int min_right = a[n-1];
    for(int i = n-2; i >= 0; i--){
        if(a[i] > min_right){
            count++;
        }
        min_right = min(min_right, a[i]);
    }
    return count;
}
 
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> a(n);
        for(int i = 0; i < n; i++){
            cin >> a[i];
        }
        if(n == 1){
            cout << 1 << "\n";
            continue;
        }
        int ans = a_sorted(a);
        if(ans == 0){
            cout << n << "\n";
            continue;
        } else {
            cout << ans << "\n";
        }
    }
    return 0;
}