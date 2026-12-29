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
    void reorderList(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;
        while (fast!=nullptr && fast->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;
        }
        // now we reversee fast -> end
        ListNode* prev = nullptr;
        ListNode* list2 = slow;
        while (list2 != nullptr) {
            ListNode* next = list2->next;
            list2->next = prev;
            prev = list2;
            list2 = next;
        }
        ListNode* list1 = head;
        list2 = prev;
        ListNode dummy;
        ListNode* list3 = &dummy;
        while (list1 != slow && list2 != nullptr) {
            list3->next = list1;
            list1 = list1->next;
            list3 = list3->next;
            list3->next = list2;
            list2 = list2->next;
            list3 = list3->next;
        }
        if (list1 != slow) list3->next = list1;
        if (list2 != nullptr) list3->next = list2;
    }
};
