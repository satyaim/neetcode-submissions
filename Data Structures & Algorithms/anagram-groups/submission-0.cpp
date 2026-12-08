class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n = strs.size();
        unordered_map<string, vector<int>> stringindex;

        for (int i=0; i<n; i++)
        {
            string strcpy = strs[i];
            sort(strcpy.begin(), strcpy.end());
            // if(stringindex.find(sorted) == stringindex.end())
            // {
            //     stringindex[sorted] = {i};
            // }
            // else
            stringindex[strcpy].push_back(i);
        }
        vector<vector<string>> ans;

        for(auto itr = stringindex.begin(); itr != stringindex.end(); itr++)
        {
            vector<string> toapp;
            vector<int> indices = itr->second;
            for(int i=0; i<indices.size(); i++)
            {
                toapp.push_back(strs[indices[i]]);
            }
            ans.push_back(toapp);
        }
        return ans;
    }
};
