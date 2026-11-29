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
    ListNode* detectCycle(ListNode* head) {
        if (!head||head->next == nullptr)
            return nullptr;
        if (head->next == head)
            return head;
        ListNode* start = head;
        unordered_map<ListNode*, int> x;
        while (start != nullptr) {
            if (x[start] != 0)
                return start;
            x[start]++;
            start = start->next;
        }
        return nullptr;
    }
};