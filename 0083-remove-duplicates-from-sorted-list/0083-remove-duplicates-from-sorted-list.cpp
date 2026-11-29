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
    ListNode* deleteDuplicates(ListNode* head) {
        std::unordered_set<int> dedup;
        ListNode* prev = nullptr;
        ListNode* curr = head;
        while(curr != nullptr) {
            if (dedup.insert(curr->val).second == false) {
                prev->next = curr->next;

                curr = curr->next; 
                //delete curr;
                continue;
            }
            prev = curr;
            curr = curr->next;
        }
        return head;
    }
};