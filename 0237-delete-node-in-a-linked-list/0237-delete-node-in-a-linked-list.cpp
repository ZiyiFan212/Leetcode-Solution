/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    void deleteNode(ListNode* node) {
        ListNode* nextnode = node->next;
        const int value = nextnode->val;
        node->val = value;
        node->next = nextnode->next;
        delete nextnode;
    }
};