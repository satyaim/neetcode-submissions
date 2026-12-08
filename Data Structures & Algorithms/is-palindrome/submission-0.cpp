class Solution {
public:
    bool isValidPalindrome(string s, int i, int f)
    {
        if(i==f) return true;
        if(i>f) return true;
        
        if(!isalnum(s[i]))
            return isValidPalindrome(s, i+1, f);
        if(!isalnum(s[f]))
            return isValidPalindrome(s, i, f-1);
        if(tolower(s[i]) == tolower(s[f]))
            return isValidPalindrome(s, i+1, f-1);
        return false;
    }

    bool isPalindrome(string s) {
        return isValidPalindrome(s, 0, s.length()-1);
    }
};
