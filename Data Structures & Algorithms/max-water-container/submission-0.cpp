class Solution {
public:
    int maxArea(vector<int>& heights) {
        // area = dist * min(hl, hr)
        int st = 0, en = heights.size()-1;
        int maxarea = 0;
        while(st < en)
        {
            maxarea = max(maxarea, (en-st)*min(heights[st], heights[en]));
            if(heights[st] < heights[en]) st++;
            else en--;
        }
        return maxarea;
    }
};
