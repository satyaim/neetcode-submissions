class Solution {
public:
    static bool cmp (int a, const vector<int>&b) {
        return a < b[0];
    }

    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int c = matrix[0].size();
        int r = matrix.size();
        auto it = upper_bound(matrix.begin(), matrix.end(), target, cmp);
        int dis = distance(matrix.begin(), it);
        if(dis == 0) return false;
        auto it2 = lower_bound(matrix[dis-1].begin(), matrix[dis-1].end(), target);
        if(it2!=matrix[dis-1].end() && *it2 == target)
            return true;
        return false;
    }
};
