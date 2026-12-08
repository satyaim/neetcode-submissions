class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> num_freq;
        int n = nums.size();
        for(int i=0; i<nums.size(); i++)
        {
            num_freq[nums[i]]++;
        }
        
        vector<vector<int>> freq_nums(n+1, vector<int>());
        for(auto itr=num_freq.begin(); itr!=num_freq.end(); itr++)
        {
            int num = itr->first;
            int freq = itr->second;
            freq_nums[freq].push_back(num);
        }
        vector<int> ans;
        int j=0;
        for(int i=nums.size(); i>=0; i--)
        {
            vector<int> fnums = freq_nums[i];
            int size = fnums.size();
            j=j+size;
            ans.insert(ans.end(), fnums.begin(), fnums.end());
            if(j==k)
                return ans;
        }
        return ans;
    }
};
