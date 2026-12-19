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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* ans = nullptr, *curr = nullptr;
        int a = 0, b = 0, c = 0, sum = 0;
        while(l1 != nullptr || l2 != nullptr || c > 0)
        {
            a = 0, b = 0;
            if(l1 != nullptr)
            {
                a = l1->val;
                l1 = l1->next;
            }
            if(l2 != nullptr)
            {
                b = l2->val;
                l2 = l2->next;
            }
            sum = a + b + c;
            c = sum/10;
            ListNode* node = new ListNode(sum%10, nullptr);

            if(ans == nullptr)
            {
                ans = node;
                curr = node;
            }
            else
            {
                curr->next = node;
                curr = node;
            }
        }

        return ans;
    }
};
