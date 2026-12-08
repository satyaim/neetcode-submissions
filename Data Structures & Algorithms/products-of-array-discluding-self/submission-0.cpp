class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n, 0);
        vector<int> pm(n, 0), sm(n, 0);
        pm[0] = 1; sm[n-1] = 1;
        for(int i=1; i<n; i++)
        {
            pm[i] = pm[i-1] * nums[i-1];
        }
        for (int i=n-2; i>=0; i--)
        {
            sm[i] = sm[i+1] * nums[i+1];
        }
        for (int i=0; i<n; i++)
            ans[i] = pm[i]*sm[i];

        return ans;
    }
};
