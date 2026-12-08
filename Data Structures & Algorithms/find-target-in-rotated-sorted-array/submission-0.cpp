class Solution {
public:
    //     m
    // 1 2 3 4 5 6 R m<R
    // 2 3 4 5 6 1 L
    // 3 4 5 6 1 2 L
    // 4 5 6 1 2 3 L
    // 5 6 1 2 3 4 R m<R
    // 6 1 2 3 4 5 R m<R
    int search(vector<int>& nums, int target, int l, int r)
    {
        if(nums[l]==target) return l;
        else if(nums[r]==target) return r;
        else if(l==r || l+1==r) return -1;

        int mid = (l+r)/2;

        if(nums[mid]==target)
            return mid;

        if(nums[mid]<nums[r]) // right array is sorted
        {
            if(target<nums[r] && target>nums[mid])
                return search(nums, target, mid, r);
            return search(nums, target, l, mid);
        }
        else // left array is sorted
        {
            if(target>nums[l] && target<nums[mid])
                return search(nums, target, l, mid);
            return search(nums, target, mid, r);
        }
    }

    int search(vector<int>& nums, int target) {
        int l=0, r=nums.size()-1;
        return search(nums, target, l, r);
    }
};
