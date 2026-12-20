class Solution {
public:
    int squaredSum(int n)
    {
        int sum = 0;
        while(n>0)
        {
            sum = sum + pow(n%10,2);
            n=n/10;
        }
        return sum;
    }

    bool isHappy(int n) {
        unordered_map<int, bool> visited;
        while(n!=1)
        {
            if(visited.find(n) != visited.end())
                return false;

            visited[n] = true;
            n = squaredSum(n);
        }
        return true;
    }
};
