class Solution {
 public:
  int concatenatedBinary(int n) {
    int mod = 1e9 + 7;
    long ans = 0;

    for (int i = 1; i <= n; ++i){
        ans = ((ans << numberOfBits(i)) % mod + i) % mod;
    }
    return ans;
  }

  int numberOfBits(int n) {
    return log2(n) + 1;
  }
};