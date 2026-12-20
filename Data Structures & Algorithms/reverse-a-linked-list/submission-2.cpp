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
    pair<ListNode*, ListNode*> reverseListR(ListNode* head)
    {
        if (head == nullptr)
            return {nullptr, nullptr};
        if (head->next == nullptr)
            return {head, head};
        // 1 -> 2 -> 3 (3 -> 2)
        auto [start, end] = reverseListR(head->next);
        end->next = head;
        head->next = nullptr;
        return {start, head};
    }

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

        // o(1) space interative version
        // ListNode* prev = nullptr, *node = nullptr;
        // while(head != nullptr)
        // {
        //     node = head;
        //     head = head->next;
        //     node->next = prev;
        //     prev = node;
        // }
        // return node;

        // 0 > 1 > 2 > 3
        // 3 > 2 > 1 > 0
        //     1 > 2 > 3
        //     3 > 2 > 1

        // 1 > 2 > 3
        // 1 > 2 even now reverse (2->3) gives (3->2->nullptr)
        // so head = 1 > 2 and 3 > 2 > nullptr

        // recursive version with one return variable only
        if (head == nullptr || head-> next == nullptr)
            return head;

        auto newHead = reverseList(head->next);
        head->next->next = head;
        head->next = nullptr;
        return newHead;
    }
};
