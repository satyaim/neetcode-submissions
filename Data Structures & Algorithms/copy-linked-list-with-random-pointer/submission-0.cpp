/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        // addr1 (1, addr2, addrnull)
        // addr2 (2, addr3, addr3)
        // addr3 (3, addrnull, addr3)
        // map (addrold -> addrnew)
        Node* curr = head;
        unordered_map<Node*, Node*> maddr;
        if(head == nullptr)
            return nullptr;
        
        while(curr!=nullptr)
        {
            Node* newnode = new Node(curr->val);
            maddr[curr] = newnode;
            curr = curr->next;
        }

        curr = head;
        while(curr!=nullptr)
        {
            Node* currnew = maddr[curr];
            if (curr->next != nullptr)
                currnew->next = maddr[curr->next];
            else
                currnew->next = nullptr;
            
            if (curr->random != nullptr)
                currnew->random = maddr[curr->random];
            else
                currnew->random = nullptr;

            curr = curr->next;
        }

        return maddr[head];
    }
};
