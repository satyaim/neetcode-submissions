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
    ListNode* reverse(ListNode* head)
    {
        if(head==nullptr || head->next==nullptr)
            return head;

        ListNode* newstart = reverse(head->next);

        head->next->next = head;
        head->next = nullptr;
        return newstart;
    }

public:
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode* curr = head; int node = 1;
        ListNode* prev = nullptr, *next = nullptr, *start = nullptr, *end = nullptr;
        ListNode* previt = nullptr;

        while(curr!=nullptr)
        {
            if(left == node)
            {
                prev = previt;
                start = curr;
            }

            if(right == node)
            {
                next = curr->next;
                end = curr;
            }

            previt=curr;
            curr=curr->next;
            node++;
        }
        // prev -> reverse(start->end) -> next
        end->next = nullptr;
        ListNode* newstart = reverse(start);

        if(prev != nullptr)
            prev->next = newstart;
        
        if(start != nullptr)
            start->next = next;
        
        if(prev!=nullptr)
            return head;
        return newstart;
    }
};