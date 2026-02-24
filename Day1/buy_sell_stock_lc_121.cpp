class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int cp = prices[0];
        int mp = 0;
        for(int i = 1; i < prices.size(); i++){
            if(prices[i] < cp){
                cp = prices[i];
                continue;
            }
            int margin = prices[i] - cp;
            mp = max(mp, margin);
        }
        return mp;
    }
};