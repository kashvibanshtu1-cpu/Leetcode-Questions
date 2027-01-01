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
       Node dummy(0);
        Node* curr = &dummy;
        Node* p1 = head;
        unordered_map<Node*, Node*> mp;
        while (p1 != NULL) {
            curr->next = new Node(p1->val);
            curr = curr->next;
            mp[p1] = curr;
            p1 = p1->next;
        }
        p1 = head;
        curr = dummy.next;
        while (p1 != NULL) {
            if (p1->random == NULL) {
                curr->random = NULL;
            } else {
                curr->random = mp[p1->random];
            }
            curr = curr->next;
            p1 = p1->next;
        }
        return dummy.next;
    }
};