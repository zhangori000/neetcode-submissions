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
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode dummy(0, head);
        ListNode* prev = &dummy;
        ListNode* tail = &dummy;
        ListNode* cur = head;
        while (cur != nullptr) {
            ListNode* fast_node = cur;
            for (int i = 0; i < k; i++) {
                if (fast_node == nullptr) return dummy.next;
                fast_node = fast_node->next;
            }
            while (cur != fast_node) {
                ListNode* next = cur->next;
                cur->next = prev;
                prev = cur;
                cur = next;
            }
            // by now the cur == fast_node  prev == head of reversed group. 
            // tail -> a, b, c, d..., n (prev, arrows are all poitning abckwards), cur
            // we want tail to point to n and a to point to cur (new tail)
            ListNode* new_tail = tail->next;
            tail->next = prev; // point to n
            new_tail->next = cur;
            tail = new_tail;
        }
        return dummy.next;
    }
};
