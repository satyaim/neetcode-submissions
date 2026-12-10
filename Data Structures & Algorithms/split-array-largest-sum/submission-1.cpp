class Solution {
public:
    int getParts(vector<int>& nums, int midsum)
    {
        int numparts = 0;
        int ix = 0;
        int sumparts = 0;

        while(ix<nums.size())
        {
            sumparts = sumparts + nums[ix];
            if(sumparts > midsum)
            {
                numparts++;
                sumparts = nums[ix];
            }
            ix++;
        }
        return numparts+1;
    }

    int splitArray(vector<int>& nums, int k) {
        int targetparts = k;
        int lowsum = *max_element(nums.begin(), nums.end());
        int highsum = 0;
        for(auto num: nums) highsum += num;

        while(lowsum < highsum)
        {
            int midsum = lowsum + (highsum - lowsum)/2;
            int midparts = getParts(nums, midsum);
            //cout<<midsum<<" "<<midparts<<endl;

            if(midparts < targetparts)
                highsum = midsum-1;
            else if(midparts > targetparts)
                lowsum = midsum+1;
            else
                highsum = midsum;
        }

        return lowsum;
    }
};