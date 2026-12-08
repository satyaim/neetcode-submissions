class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        set<vector<int>> ansset;
        for(int i=0; i<n; i++)
        {
            // 2 sum in i+1...n for target=-nums[i]
            unordered_map<int, bool> m;
            int target = -nums[i];
            for(int j=i+1; j<n; j++)
            {
                if(m.find(target-nums[j])!=m.end())
                {
                    // found a pair
                    vector<int> p = {nums[i], nums[j], -nums[i]-nums[j]};
                    sort(p.begin(), p.end());
                    ansset.insert(p);
                }
                m[nums[j]] = true;
            }
        }
        vector<vector<int>> ans;

        for(auto i: ansset)
        {
           ans.push_back(i);
        }
        return ans;
    }
};
