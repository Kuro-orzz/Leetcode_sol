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
    ListNode* removeElements(ListNode* head, int val) {
        if (!head) return head;
        while (head && head->val == val) head = head->next;
        ListNode* p = head;
        while (p && p->next != nullptr) {
            ListNode* tmp = p->next;
            while (tmp && tmp->val == val) {
                tmp = tmp->next;
            }
            p->next = tmp;
            p = p->next;
        }
        return head;
    }
};