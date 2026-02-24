class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int cp = prices[0];
        int mp = 0;
        int total = 0;
        for(int i = 1; i < prices.size(); i++){
            int curr = prices[i-1];
            if(prices[i] < curr){
                cp = prices[i];
                total += mp;
                mp = 0;
                continue;
            }
            int profit = prices[i] - cp;
            mp = max(mp, profit);
        }
        total += mp;
        return total;
    }
};