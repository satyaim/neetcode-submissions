class Solution {
public:
    int getLen(unordered_map<int, bool>& m, int num)
    {
        int size = 0;
        while(m.find(num)!=m.end())
        {
            size++;
            num++;
        }
        return size;
    }

    int longestConsecutive(vector<int>& nums) {
        unordered_map<int,bool> m;
        for(auto num: nums)
            m[num] = true;

        int ans = 0;
        for(auto itr=m.begin(); itr!=m.end(); itr++)
        {
            int num = itr->first;
            if(m.find(num-1) == m.end())
            {
                ans = max(ans, getLen(m, num));
            }
        }      
        return ans;
    }
};
