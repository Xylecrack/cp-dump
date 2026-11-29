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
    bool isPalindrome(ListNode* head) {
        ListNode* start = head;

        stack<int> x;
        while (start != nullptr) {
            x.push(start->val);
            start= start->next;
        }
        while(head!=nullptr){
            if(head->val==x.top()){
                x.pop();
            }
            else{
                return false;
            }
            head=head->next;
        }
        return true;
    }
};