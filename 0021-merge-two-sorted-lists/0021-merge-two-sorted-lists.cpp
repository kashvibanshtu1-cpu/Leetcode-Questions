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
        ListNode* p1 = list1;
        ListNode* p2 = list2;
        ListNode* head;
        if (p1 == NULL)
            return list2;
        if (p2 == NULL)
            return list1;
        if (p1->val <= p2->val) {
            head = p1;
            p1 = p1->next;
        } else {
            head = p2;
            p2 = p2->next;
        }
        ListNode* curr = head;
        while (p1 != NULL && p2 != NULL) {
            if (p1->val < p2->val) {
                curr->next = p1;
                p1 = p1->next;
            } else {
                curr->next = p2;
                p2 = p2->next;
            }
            curr = curr->next;
        }
        while (p1 != NULL) {
            curr->next = p1;
            p1 = p1->next;
            curr = curr->next;
        }
        while (p2 != NULL) {
            curr->next = p2;
            p2 = p2->next;
            curr = curr->next;
        }
        return head;
    }
};