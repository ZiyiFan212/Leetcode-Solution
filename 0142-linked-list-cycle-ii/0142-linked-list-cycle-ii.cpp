#include <unordered_set>

class Solution {
public:
    ListNode *detectCycle(ListNode *head) {
        std::unordered_set<ListNode*> visited;
        ListNode* curr = head;

        while (curr != nullptr) {
            if (!visited.insert(curr).second) {
                return curr;
            }
            curr = curr->next;
        }
        return nullptr;
    }
};