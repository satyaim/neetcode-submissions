/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int size = 0;
        ListNode* curr = head, * prev = head;
        while(curr != nullptr)
        {
            curr = curr->next;
            size++;
        }
        n = size-n; // remove nth node, 0 based index
        if (n==0)
            return head->next;
        
        curr = head; prev = head;
        while(n>0)
        {
            prev = curr;
            curr = curr->next;
            n--;
        }
        prev->next = curr->next;
        return head;
    }
};
