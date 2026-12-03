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
    void reorderList(ListNode* head) {
        stack<ListNode*> st;
        int l =0;
        ListNode* temp = head;
        while(temp!=NULL){
            st.push(temp);
            temp = temp->next;
            l++;
        }
        ListNode* temp1 = head;
        int i =1;
        while(i<=l/2){
            ListNode* node = st.top();
            st.pop();
            ListNode* next_n = temp1->next;
            temp1->next = node;
            node->next = next_n;
            i++;
            temp1 = next_n;
        }
        temp1->next = NULL;
    }
};
