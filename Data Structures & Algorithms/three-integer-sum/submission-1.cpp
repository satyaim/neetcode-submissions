class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> ans;
        sort(nums.begin(), nums.end());
        
        // -4, -1, -1, 0, 1, 2
        for(int i=0; i<n; i++)
        {
            // skip i
            if(i>0 && nums[i] == nums[i-1])
                continue;

            int target = -nums[i];

            int st = i+1, en = n-1;
            while(st<en)
            {
                if(nums[st] + nums[en] == target)
                {
                    ans.push_back({nums[i], nums[st], nums[en]});
                    st++; while(st<n && nums[st]==nums[st-1]) st++;
                    en--; while(en>=0 && nums[en]==nums[en+1]) en--;
                }
                else if(nums[st] + nums[en] < target)
                {
                    st++;
                }
                else
                {
                    en--;
                }
            }
        }
        return ans;
    }
};
