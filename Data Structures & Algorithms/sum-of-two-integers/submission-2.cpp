class Solution {
public:
    int getSum(int a, int b) {
        // 0000 1010
        // 0000 0111
        //a^0 = a
        //a^1 = !a
        // 0001 0001
        int ans = 0;
        bool carry = false;
        for(int i=0; i<32; i++)
        {
            bool ai = a&(1<<i);
            bool bi = b&(1<<i);
            //cout<<ai<<bi<<carry<<endl;

            if(ai & bi)
            {
                if(carry)
                {
                    //set i
                    ans = ans | (1<<i);
                    //set carry
                    carry = true;
                }
                else
                {
                    //unset i
                    ans = ans & (~(1<<i));
                    //set carry
                    carry = true;
                }
            }
            else if(ai | bi)
            {
                if(carry)
                {
                    //unset i
                    ans = ans & (~(1<<i));
                    // ans = ans & (1<<i);
                    //set carry
                    carry = true;
                }
                else
                {
                    //set i
                    ans = ans | (1<<i);
                    //unset carry
                    carry = false;
                }
            }
            else
            {
                if(carry)
                {
                    //set i
                    ans = ans | (1<<i);
                    //unset carry
                    carry = false;
                }
                else
                {
                    //unset i
                    ans = ans & (~(1<<i));
                    // unset carry
                    carry = false;
                }
            }
            //cout<<ans<<endl;
        }
        return ans;
    }
};
