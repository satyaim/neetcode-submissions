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
1>2>4
1>3>5
3>6
*/
class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<pair<int, ListNode*>, vector<pair<int, ListNode*>>, greater<pair<int, ListNode*>>> pq;
        ListNode* start = nullptr, *curr = nullptr;
        int k = lists.size();

        for(int i=0; i<k; i++)
        {
            if(lists[i] != nullptr)
                pq.push({lists[i]->val, lists[i]});
        }

        while(pq.size() > 0)
        {
            auto [min, minptr] = pq.top();
            //cout<<min<<endl;
            pq.pop();
            ListNode* node = new ListNode(min, nullptr);
            if(start == nullptr)
                start = node;
            else if(curr!=nullptr)
                curr->next = node;

            curr = node;
            minptr = minptr->next;
            if(minptr != nullptr)
                pq.push({minptr->val, minptr});

        }
        //cout<<start->val<<endl;
        return start;
    }
};
