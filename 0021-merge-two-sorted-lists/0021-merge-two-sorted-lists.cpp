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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        if (list1 == nullptr) return list2;
        if (list2 == nullptr) return list1;
        if (list1 == nullptr && list2 == nullptr) return nullptr;
        

        std::vector<int> v;
        v.reserve(100);
        auto* l1 = list1;
        while(l1 != nullptr) {
            v.emplace_back(l1->val);
            l1 = l1->next;
        }
        auto* l2 = list2;
        while(l2 != nullptr) {
            v.emplace_back(l2->val);
            l2 = l2->next;
        }
        std::sort(v.begin(), v.end());
        ListNode* newHead = new ListNode(v.at(0), nullptr);
        ListNode* curr = newHead;
        for (int i = 1; i < v.size(); i++) {
            ListNode* node = new ListNode(v.at(i), nullptr);
            curr->next = node;
            curr = curr->next;
        }
        return newHead;
    }
};