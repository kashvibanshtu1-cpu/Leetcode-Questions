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
    ListNode* merge(ListNode* head1, ListNode* head2) {
        ListNode dummy;
        ListNode* curr = &dummy;
        ListNode* p1 = head1;
        ListNode* p2 = head2;
        while (p1 != NULL && p2 != NULL) {
            if (p1->val <= p2->val) {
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
        return dummy.next;
    }
    ListNode* sort(vector<ListNode*>& lists, int start, int end) {
        if (start > end) {
            return NULL;
        }
        if (start == end)
            return lists[start];
        int mid = start + (end - start) / 2;
        ListNode* head1 = sort(lists, start, mid);
        ListNode* head2 = sort(lists, mid + 1, end);
        return merge(head1, head2);
    }
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        int k = lists.size();
        return sort(lists, 0, k - 1);
    }
};