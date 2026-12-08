class Solution {
public:
    bool isPalindrome(string s) {
        int en = s.length() -1;
        int st = 0;

        while(st<en)
        {
            if(!isalnum(s[st]))
            {
                st++;
                continue;
            }
            if(!isalnum(s[en]))
            {
                en--;
                continue;
            }
            if(tolower(s[st]) == tolower(s[en]))
            {
                st++;
                en--;
                continue;
            }
            return false;
        }

        return true;
    }
};
