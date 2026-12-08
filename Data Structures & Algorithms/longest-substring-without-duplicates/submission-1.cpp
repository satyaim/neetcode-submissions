class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int ans = 0;
        unordered_map<char, int> elementIndex;
        int n = s.length();
        int l=0, r=0;
    
        // abcacd
        while(r<n)
        {
            elementIndex[s[r]] = r;
            ans = max(ans, r-l+1);

            r=r+1;

            // element present
            if(elementIndex.find(s[r])!=elementIndex.end())
            {
                // l moved from l to lnew+1
                int lnew = elementIndex.find(s[r])->second;
                // everything from l to lnew removed from map
                for(int j=l; j<=lnew; j++)
                    elementIndex.erase(s[j]);
                l=lnew+1;
            }

            // element absent
        }
        return ans;
    }
};
