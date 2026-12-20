class Solution {
    // arr of length N+1 with elements [1..N]
    // arr index from [0..N] so each element can act like index for next
    // pigeon hole principle => atleast one number will repeat
    // if we make linked list => all elements come at most once => each index travelled at most once
    // but the duplicate will come again to form a cycle
    // what about element which are not connected getting skipped, can we reach there in first pass
    // arr=4 1 2 2 3
    // 0 -> 4 -> 3 -> 2 -> 2
    // [0]=4 -> [4]=3 -> [3]=2 -> [2]=2 -> [2]
    // arr=4 1 3 2 2
    // 0 -> 4 -> 2 -> 3 -> 2
    // 0/4/2/3/2/3/2/3/2/3
    // 0/2/2
    // start from beginning again to find start of cycle which is repeating el
public:
    int findDuplicate(vector<int>& nums) {
        int fast = 0, slow = 0;
        while(fast!=slow || slow==0)
        {
            slow = nums[slow]; // 0 -> 1 -> 2 -> 3 -> 2 -> 3 -> 2 -> 3
            fast = nums[nums[fast]]; // 0 -> 2 -> 2 
        }

        int head = 0;
        while(slow!=head)
        {
            head = nums[head]; // 0 -> 1 -> 2
            slow = nums[slow]; // 2 -> 3 -> 2 -> 3
        }

        return head;
    }
};
