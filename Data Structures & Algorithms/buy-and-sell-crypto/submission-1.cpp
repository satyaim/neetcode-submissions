class Solution {
public:
    int maxProfit(vector<int>& prices) {
        // 10 1 5 6 7 1
        int minp = prices[0];
        int maxprofit = 0;
        for(auto price: prices)
        {
            maxprofit = max(maxprofit, price - minp);
            minp = min(minp, price);
        }
        return maxprofit;
    }
};
