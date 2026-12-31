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
        ListNode* curr = head;
        int count = 0;
        while (curr != NULL) {
            curr = curr->next;
            count++;
        }
        if(count == n){
            return head->next ;
        }
        int pos = count - n - 1;
        curr = head;
        while (pos--) {
            if(curr->next != NULL){
                curr = curr->next;
            }
            
        }
        curr->next = curr->next->next;
        return head;
    }
};