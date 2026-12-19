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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if(head->next==nullptr) return NULL;

        ListNode* fast=head;
        ListNode* slow=head;
        for(int i=1; i<n; i++){
            fast=fast->next;
        }

        ListNode* prev=head;
        while(fast && fast->next!=nullptr){
            prev=slow;
            slow=slow->next;
            fast=fast->next;
        }

        if(prev==slow){
            return slow->next;
        }

        prev->next=slow->next;
        return head;
    }
};