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
        unordered_map<Node*, Node*> fast_access;
        Node* cur = head;
        while (cur != nullptr) {
            if (fast_access.count(cur) == 0) {
                fast_access[cur] = new Node(cur->val);
            }
            if (cur->next != nullptr && fast_access.count(cur->next) == 0) {
                fast_access[cur->next] = new Node(cur->next->val);
            }
            if (cur->random != nullptr && fast_access.count(cur->random) == 0) {
                fast_access[cur->random] = new Node(cur->random->val);
            }
            fast_access[cur]->random = fast_access[cur->random];
            fast_access[cur]->next = fast_access[cur->next];
            cur = cur->next;
        }
        return fast_access[head];
    }
};
