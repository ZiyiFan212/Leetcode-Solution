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
    ListNode* swapNodes(ListNode* head, int k) {
        ListNode* first = head;

        for (int i = 1; i < k; i++) {
            first = first->next;
        }

        ListNode* kthFromStart = first;

        ListNode* kthFromEnd = head;

        while (first->next) {
            first = first->next;
            kthFromEnd = kthFromEnd->next;
        }

        swap(kthFromStart->val, kthFromEnd->val);

        return head;
    }
};