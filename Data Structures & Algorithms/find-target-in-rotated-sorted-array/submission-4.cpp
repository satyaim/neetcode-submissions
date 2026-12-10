class Solution {
public:
    //     m
    // 1 2 3 4 5 6 R m<R
    // 2 3 4 5 6 1 L
    // 3 4 5 6 1 2 L
    // 4 5 6 1 2 3 L
    // 5 6 1 2 3 4 R m<R
    // 6 1 2 3 4 5 R m<R
    // int search(vector<int>& nums, int target, int l, int r)
    // {
    //     if(nums[l]==target) return l;
    //     else if(nums[r]==target) return r;
    //     else if(l==r || l+1==r) return -1;

    //     int mid = (l+r)/2;

    //     if(nums[mid]==target)
    //         return mid;

    //     if(nums[mid]<nums[r]) // right array is sorted
    //     {
    //         if(target<nums[r] && target>nums[mid])
    //             return search(nums, target, mid, r);
    //         return search(nums, target, l, mid);
    //     }
    //     else // left array is sorted
    //     {
    //         if(target>nums[l] && target<nums[mid])
    //             return search(nums, target, l, mid);
    //         return search(nums, target, mid, r);
    //     }
    // }

    // int findMinIndex(vector<int>& nums, int l, int r)
    // {
    //     if(l==r) return l;
    //     if(l+1 ==r) 
    //         return nums[l]<nums[r]?l:r;
    //     int mid = (l+r)/2;

    //     if(nums[mid]<nums[r])
    //     {
    //         return findMinIndex(nums, l, mid);
    //     }
    //     return findMinIndex(nums, mid, r);
    // }

    int search(vector<int>& nums, int target) {
        int l=0, r=nums.size()-1;

        // // min index approach
        // int minIndex = findMinIndex(nums, l, r);

        // auto it1 = lower_bound(nums.begin()+minIndex, nums.end(), target);
        // auto it2 = lower_bound(nums.begin(), nums.begin()+minIndex, target);

        // if(it1!=nums.end() && *it1 == target) return it1-nums.begin();
        // else if(it2!=nums.begin()+minIndex && *it2 == target) return it2-nums.begin();

        // binary search. while loop

        int mid;
        while(l <= r)
        {
            mid = l + (r-l)/2;
            if(nums[mid] == target)
                return mid;

            if(l==r)
                return -1;
            
            if(l+1 == r)
            {
                if(nums[l] == target) return l;
                if(nums[r] == target) return r;
                return -1;
            }

            if(nums[mid] < nums[r]) // right sorted
            {
                if(nums[mid] < target && target <= nums[r])
                {
                    l = mid;
                }
                else
                {
                    r = mid;
                }
            }
            else // left sorted
            {
                if(nums[l] <= target && target < nums[mid])
                {
                    r = mid;
                }
                else
                {
                    l = mid;
                }
            }
        }

        return -1;
    }
};
