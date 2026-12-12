class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        // a bit
        //a^0 = a
        //a^1 = !a

        uint32_t ans = 0;
        for(int i=0; i<32; i++)
        {
            // get ith bit of n
            bool i_n = n&(1<<i);
            // set it as 32-i bit
            if(i_n)
                ans = ans | (1<<(32-i-1));
        }
        return ans;
    }
};