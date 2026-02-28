// link: https://codeforces.com/contest/2200/problem/A
#include <bits/stdc++.h>
using namespace std;
 
int findM(vector<int> arr){
    int max = INT_MIN;
    int count = 0;
    for(int i = 0; i < arr.size(); i++){
        if(max < arr[i]){
            max = arr[i];
            count = 1;
        } else if (max == arr[i]){
            count++;
        }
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
        int ans = findM(a);
        cout << ans << "\n";
    }
    return 0;
}