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
    ListNode* oddEvenList(ListNode* head) {
        if(head==NULL || head->next==NULL)return head;

        ListNode* temp=head;
        ListNode* hemp=head->next;
        ListNode* evenhead=hemp;

        while(temp->next!=NULL && hemp!=NULL && hemp->next!=NULL){
            temp->next=hemp->next;
            temp=temp->next;

            hemp->next=temp->next;
            hemp=hemp->next;
        }

        temp->next=evenhead;

        return head;
    }
};