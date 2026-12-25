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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        vector<int> meow;
        ListNode* temp1 = l1;
        ListNode* temp2 = l2;
        int carr = 0;

        while(temp1 != NULL && temp2 != NULL) {
            int r = temp1->val + temp2->val + carr;
            meow.push_back(r%10);
            carr = r/10;

            temp1 = temp1->next;
            temp2 = temp2->next;
        }

        while(temp1 != NULL) {
            int r = temp1->val + carr;
            meow.push_back(r%10);
            carr = r/10;
            temp1 = temp1->next;
        }

        while(temp2 != NULL) {
            int r = temp2->val + carr;
            meow.push_back(r%10);
            carr = r/10;
            temp2 = temp2->next;
        }

        if(carr != 0) {
            meow.push_back(carr);
        }

        ListNode* head = new ListNode(meow[0]);
        ListNode* temp = head;

        for(int i = 1; i < meow.size(); i++) {
            temp->next = new ListNode(meow[i]);
            temp = temp->next;
        }

        return head;
    }
};
