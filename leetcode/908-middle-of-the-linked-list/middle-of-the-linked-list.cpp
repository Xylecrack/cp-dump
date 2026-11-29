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
    ListNode* middleNode(ListNode* head) {
        ListNode* start = head;
        int n = 0;
        if (start->next == nullptr) {
            return start;
        }
        while (start != nullptr) {
            start = start->next;
            n++;
        }
        start = head;
        int a = 0;
        if (n % 2 == 0) {
            while (a != ((n + 1) / 2)) {
                start = start->next;
                a++;
            }
        } else {
            while (a != (n / 2)) {
                start = start->next;
                a++;
            }
        }
        return start;
    }
};