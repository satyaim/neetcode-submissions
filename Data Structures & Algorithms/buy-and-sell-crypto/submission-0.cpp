class Solution {
public:
    int maxProfit(vector<int>& prices) {
        // 10 1 5 6 7 1
        // 10 1 1 1 1 1
        int n = prices.size();
        vector<int> minp(n, 0);
        minp[0] = prices[0];
        int ans = 0;
        for(int i=1; i<n; i++)
        {
            minp[i] = min(minp[i-1], prices[i]);
            ans = max(ans, prices[i]-minp[i]);
        }
        return ans;
    }
};
