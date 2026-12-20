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
        int fast = n, slow = n;
        do
        {
            fast = squaredSum(squaredSum(fast));
            slow = squaredSum(slow);
            if(fast == slow && fast != 1)
                return false;
        }
        while(slow != 1);

        return true;
    }
};
