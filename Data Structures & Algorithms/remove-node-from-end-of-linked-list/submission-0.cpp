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
        ListNode* temp = head;
        int l = 0;
        while(temp!=NULL){
            temp = temp->next;
            l++;
        }
        int k = l-n;
        if(k == 0) {
            ListNode* newHead = head->next;
            delete head;
            return newHead;
        }
        int i = 1;
        ListNode* temp1 = head;
        while(i!=k){
            temp1 = temp1->next;
            i++;
        }
        ListNode* del = temp1->next;
        temp1->next = temp1->next->next;
        delete del;
        return head;
    }
};
