class Solution {

public:
    void dfs(int i, vector<vector<int>>& m, vector<bool>& visited)
    {
        if(visited[i])
            return;
        
        visited[i] = true;
        for(auto nbr: m[i])
            dfs(nbr, m, visited);
    }

    int countComponents(int n, vector<vector<int>>& edges) {
        vector<bool> visited(n, false);
        vector<vector<int>> m(n, vector<int>(0, 0));
        for(auto e: edges)
        {
            m[e[0]].push_back(e[1]);
            m[e[1]].push_back(e[0]);
        }
        int ans = 0;
        for(int i=0; i<n; i++)
        {
            if(!visited[i])
            {
                dfs(i, m, visited);
                ans++;
            }
        }
        return ans;
    }
};
