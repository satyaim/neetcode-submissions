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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* ans = nullptr;
        ListNode* last = nullptr;
        while(list1!=nullptr || list2!=nullptr)
        {
            int a = INT_MAX, b = INT_MAX, c;
            if(list1 != nullptr)
                a = list1->val;
            if(list2 != nullptr)
                b = list2->val;
            if(a<b)
            {
                    c=a;
                    list1=list1->next;
            }
            else
            {
                    c=b;
                    list2=list2->next;
            }

            ListNode* curr = new ListNode(c, nullptr);
            if (ans == nullptr)
            {
                ans = curr;
                last = curr;
            }
            else
            {
                last->next = curr;
                last = curr;
            }
        }
        return ans;
    }
};
