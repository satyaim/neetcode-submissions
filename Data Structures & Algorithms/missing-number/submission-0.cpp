class Solution {
public:
    int missingNumber(vector<int>& nums) {
        // [0, 1, 2, 3, 4, 5]
        // [0, 1, 2, 3, 4, 6]
        // [1, 2, 3 ,4 ,5, 6]
        // [0, 1, 3, 4, 5 ,6]
        // N = nums.size()
        // [0 1 2 3 4 ...N-1]
        //from 0...N 
        //input array [0 1 ...N-1]

        // // way 1
        // int sum = 0, n = nums.size();
        // for(auto num: nums)
        //     sum = sum + num;
        // return (n*(n+1))/2 - sum;
        
        int ans = nums[0], N = nums.size();
        for(int i=1; i<N; i++)
            ans = ans^nums[i];
        for(int i=0; i<=N; i++)
            ans = ans^i;

        return ans;
    }
};
