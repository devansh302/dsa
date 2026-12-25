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
    ListNode* reverseBetween(ListNode* head, int left, int right) {

        if(head==NULL || head->next==NULL || left==right)
            return head;

        ListNode* temp=head;
        ListNode* prev=NULL;
        ListNode* semp=NULL;
        ListNode* remp=NULL;
        ListNode* hemp=NULL;

        int count=1;

        while(count<left){
            semp=temp;
            temp=temp->next;
            count++;
        }

        remp=temp;

        while(count<=right){
            hemp=temp->next;
            temp->next=prev;
            prev=temp;
            temp=hemp;
            count++;
        }

        if(semp==NULL){
            head=prev;
        }
        else{
            semp->next=prev;
        }

        remp->next=temp;

        return head;
    }
};