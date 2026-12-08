class Solution {
public:
    int maxProfit(vector<int>& prices) {
        // 10 1 5 6 7 1
        int n = prices.size(), l = 0, r = 1;
        int ans = 0;

        while(r<n)
        {
            if(prices[r]>prices[l])
            {
                ans = max(ans, prices[r]-prices[l]);
                r++;
            }
            else
            {
                l=r;
                r++;
            }
        }
        return ans;
    }
};
