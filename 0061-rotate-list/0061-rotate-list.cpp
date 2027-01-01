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
    ListNode* rotateRight(ListNode* head, int k) {
        if (head == NULL)
            return head;

        int n = 0;
        ListNode* curr = head;
        while (curr != NULL) {
            curr = curr->next;
            n++;
        }
        k = k % n;
        if (k == 0)
            return head;
        int times = n - k - 1;
        curr = head;
        while (times--) {
            curr = curr->next;
        }
        ListNode* tail = curr;
        ListNode* new_head = curr->next;
        while (curr->next != NULL) {
            curr = curr->next;
        }
        curr->next = head;
        tail->next = NULL;
        head = new_head;
        return head;
    }
};