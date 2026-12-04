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
    ListNode* partition(ListNode* head, int x) {
        ListNode left(0), right(0);
        ListNode* l = &left;
        ListNode* r = &right;
        ListNode* curr = head;

        while (curr != nullptr) {
            if (curr->val < x) {
                l->next = new ListNode(curr->val);
                l = l->next;
            } else {
                r->next = new ListNode(curr->val);
                r = r->next;
            }
            curr = curr->next;
        }

        l->next = right.next;
        return left.next;
    }
};
