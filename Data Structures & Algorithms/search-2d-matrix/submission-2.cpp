class Solution {
public:
    static bool cmp (int a, const vector<int>&b) {
        return a < b[0];
    }

    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        auto it = upper_bound(matrix.begin(), matrix.end(), target, cmp);
        int dis = distance(matrix.begin(), it);
        if(dis == 0) return false;
        auto it2 = lower_bound(matrix[dis-1].begin(), matrix[dis-1].end(), target);
        // can use binary_search instead of lower bound in it2
        if(it2!=matrix[dis-1].end() && *it2 == target)
            return true;
        return false;
    }
};
