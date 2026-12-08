class Solution {
public:
    bool isAnagram(string s, string t) {
        map<int, int> charfreqs, charfreqt;
        
        if (s.length() != t.length())
            return false;
        
        for(int i=0; i<s.length(); i++)
        {
            charfreqs[s[i]-'a']++;
        }
        for(int i=0; i<t.length(); i++)
        {
            charfreqt[t[i]-'a']++;
        }
        for(int i=0; i<26; i++)
        {
            if(charfreqs[i]!=charfreqt[i])
                return false;
        }
        return true;
    }
};
