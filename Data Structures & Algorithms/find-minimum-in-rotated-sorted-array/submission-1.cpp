class Solution {
public:
    int findMinValue(vector<int> &nums, int l, int r)
    {
        if (l==r) return nums[l];
        if (l+1 == r) return min(nums[l], nums[r]);
        int mid = (l+r)/2;

        if (nums[l] < nums[mid] && nums[mid] < nums[r])
            return findMinValue(nums, l, mid-1);
        
        if (nums[l] > nums[mid] && nums[mid] > nums[r])
            return findMinValue(nums, mid+1, r);

        if (nums[l] > nums[mid] && nums[r] > nums[mid])
            return findMinValue(nums, l+1, mid);

        else
            return findMinValue(nums, mid+1, r);
    }
    int findMin(vector<int> &nums) {
        // 1 2 3 4 5 6
        // 2 3 4 5 6 1
        // 3 4 5 6 1 2
        // 4 5 6 1 2 3
        // 5 6 1 2 3 4 
        // 6 1 2 3 4 5

        // l < m < r Check left
        // l > m > r Check right

        // m < l,r // l > m r > m Check left
        // m > l,r // l < m r < m Check right

        return findMinValue(nums, 0, nums.size()-1);
    }
};
