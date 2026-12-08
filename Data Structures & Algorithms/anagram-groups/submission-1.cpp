class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n = strs.size();
        unordered_map<string, vector<string>> m;
        for(int i=0; i<n; i++)
        {
            string s = strs[i], freqString = "";
            vector<int> freq(26, 0);
            for(int j=0; j<s.length(); j++)
            {
                freq[s[j]-'a'] = freq[s[j]-'a'] + 1;
            }
            for(int j=0; j<26; j++)
            {
                freqString = freqString + to_string(freq[j]) + ",";
            }
            m[freqString].push_back(s);
        }

        vector<vector<string>> ans(m.size());
        int i=0;
        for(auto itr=m.begin(); itr!=m.end(); itr++)
        {
            vector<string> stringsGroup = itr->second;
            for(string s: stringsGroup)
                ans[i].push_back(s);
            i++;
        }
        return ans;
    }
};
