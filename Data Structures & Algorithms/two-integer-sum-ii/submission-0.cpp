class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n = numbers.size();
        int st = 0, en = n-1;

        while(st<en)
        {
            if(numbers[st] + numbers[en] == target)
                return {st+1, en+1};
            if(numbers[st] + numbers[en] > target)
                en--;
            else
                st++;
        } 
        return {-1, -1};
    }
};
