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

/* 
N = 5
1 2 3 4 5
n = 2 => N-n = 3 (base 0 index)
n = 4 => N-n = 1
single pass?? iterate to nth node, then iterate till last where you have another pointer from beginning (Start from dummy for prev of node to delete)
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
