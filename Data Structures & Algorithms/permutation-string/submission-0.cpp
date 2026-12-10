class Solution {
public:
    bool freqMatch(unordered_map<char, int>& m1, unordered_map<char, int>& m2)
    {
        for(char c = 'a'; c != 'z'+1; c++)
        {
            if(m1[c] != m2[c])
                return false;
        }
        return true;
    }

    bool checkInclusion(string s1, string s2) {
        
        int m = s1.length(), n = s2.length();
        unordered_map<char, int> s1freq, s2freq;

        for(int i=0; i<m; i++)
        {
            s1freq[s1[i]] = s1freq[s1[i]] + 1;
            s2freq[s2[i]] = s2freq[s2[i]] + 1;
        }

        for(int i=m-1; i<n; i++)
        {
            if(i-m>=0)
            {
                s2freq[s2[i]] = s2freq[s2[i]] + 1;
                s2freq[s2[i-m]] = s2freq[s2[i-m]] -1;
            }
            
            if(freqMatch(s1freq, s2freq))
                return true;

        }
        
        return false;
    }
};
