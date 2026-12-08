class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> num_freq;
        for(int i=0; i<nums.size(); i++)
        {
            num_freq[nums[i]]++;
        }
        
        priority_queue<pair<int, int>> maxHeap;
        for(auto itr=num_freq.begin(); itr!=num_freq.end(); itr++)
        {
            maxHeap.push({itr->second, itr->first});
        }

        vector<int> ans;
        for(int i=0; i<k; i++)
        {
            pair<int, int> top = maxHeap.top();
            ans.push_back(top.second);
            maxHeap.pop();
        }
        return ans;
    }
};
