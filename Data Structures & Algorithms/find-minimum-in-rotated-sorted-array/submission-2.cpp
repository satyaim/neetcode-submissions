class Solution {
public:
    int findMinValue(vector<int> &nums, int l, int r)
    {
        if (l==r) return nums[l];
        if (l+1 == r) return min(nums[l], nums[r]);
        int mid = (l+r)/2;

        if (nums[mid] < nums[r])
            return findMinValue(nums, l, mid);
        else
            return findMinValue(nums, mid, r);
    }
    int findMin(vector<int> &nums) {
        // in rotated array
        // point of rotation can stay in one half
        // so other half is always fully sorted

        return findMinValue(nums, 0, nums.size()-1);
    }
};
