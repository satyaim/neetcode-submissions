class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> ans;
        for(int i=0; i<=n; i++)
        {
            int setbits = 0;
            for(int j=0; j<=16; j++)
            {
                bool jbit = i&(1<<j);
                setbits = setbits + (int)jbit; 
            }
            ans.push_back(setbits);
        }
        return ans;
    }
};
