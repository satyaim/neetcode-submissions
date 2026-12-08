class Solution {
public:
    // for given speed k, i can get hours required h
    // h = sum(floor(ph/k))
    // min speed = 1, max hrs h = sum pile height
    // max speed = max height, min hrs = number of piles
    // min k? st hours<=h

    int getHours(vector<int>& piles, int k)
    {
        int hours = 0;
        for(auto pile: piles)
            hours = hours + pile/k + (pile%k!=0);
        return hours;
    }

    int minEatingSpeed(vector<int>& piles, int h, int minS, int maxS)
    {
        if(minS == maxS) return minS;

        int midS = minS + (maxS-minS)/2;
        int midHours = getHours(piles, midS);

        if(midHours > h)
            return minEatingSpeed(piles, h, midS+1, maxS);
        return minEatingSpeed(piles, h, minS, midS);
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int minSpeed = 1;
        int maxSpeed = 1;
        for(auto pile: piles)
            maxSpeed = max(pile, maxSpeed);

        // approach 1: recursion bs on answer
        //return minEatingSpeed(piles, h, minSpeed, maxSpeed);

        // approach 2: while loop bs on answer
        while(minSpeed < maxSpeed)
        {
            int midSpeed = minSpeed+(maxSpeed-minSpeed)/2;
            int midHours = getHours(piles, midSpeed);
            if(midHours > h)
                minSpeed = midSpeed+1;
            else
                maxSpeed = midSpeed;
        }

        return minSpeed;
    }
};
