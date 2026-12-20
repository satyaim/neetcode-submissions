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

 // o(N) space
 // 0 -> 1 -> 2 -> 3
 // pick 0, node = 0
 // (node) 0 -> nullptr (prev)
 // prev = 0
 // pick 1, node = 1
 // (node) 1 -> 0 (prev)
 // prev = 1
 
class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        // o(N) space
        // ListNode* prev = nullptr;
        // ListNode* node = nullptr;
        // while(head != nullptr)
        // {
        //     int value = head->val;
        //     node = new ListNode(value, prev);
        //     prev = node;
        //     head = head->next;
        // }
        // return node;

        ListNode* prev = nullptr, *node = nullptr;
        while(head != nullptr)
        {
            node = head;
            head = head->next;
            node->next = prev;
            prev = node;
        }
        return node;
    }
};
