class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        map<int, bool> occurs;
        for(int i=0; i<nums.size(); i++)
        {
            if(occurs[nums[i]] == true)
                return true;
            occurs[nums[i]] = true;
        }
        return false;
    }
};