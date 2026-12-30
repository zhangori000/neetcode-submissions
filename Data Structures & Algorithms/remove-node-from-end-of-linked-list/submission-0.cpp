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
        ListNode* leader = head;
        for (int i = 0; i < n; i++) {
            leader = leader->next;
        }
        ListNode dummy(-1, head);
        ListNode* cur = head;
        ListNode* prev = &dummy;
        while (leader != nullptr) {
            prev = cur;
            cur = cur->next;
            leader = leader->next;
        }
        prev->next = cur->next;
        return dummy.next;
    }
};
