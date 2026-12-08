class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded = "[";
        for(int i=0; i<strs.size(); i++)
        {
            encoded = encoded + '"' + strs[i] + '"';
            if (i!=strs.size()-1&&strs.size()>=2)
                encoded = encoded+",";
        }
        encoded = encoded + "]";
        return encoded;
    }

    vector<string> decode(string s) {
        vector<string> ans;
        
        int i=0, n= s.length(), st=0;
        for (int i=0; i<n; i++)
        {
            if(i==0 && s[i] == '[' && i+1 <n && s[i+1] == '"')
            {
                st = i+2;
                i++;
                continue;
            }
            else if(s[i] == '"' && i+1 <n && s[i+1] == ',' && i+2 <n && s[i+2] == '"')
            {
                ans.push_back(s.substr(st, i-st));
                st = i+3;
                i=i+2;
                continue;
            }
            else if(s[i] == '"' && i+1 <n && s[i+1] == ']' && i+1 == n-1)
            {
                ans.push_back(s.substr(st, i-st));
                i++;
                continue;
            }
        }
        return ans;
    }
};
