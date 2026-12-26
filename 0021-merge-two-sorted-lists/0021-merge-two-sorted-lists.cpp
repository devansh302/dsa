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
        vector<int> meow;

        ListNode* temp1 = list1;
        ListNode* temp2 = list2;

        while(temp1 != NULL && temp2 != NULL) {
            if(temp1->val <= temp2->val) {
                meow.push_back(temp1->val);
                temp1 = temp1->next;
            }
            else {
                meow.push_back(temp2->val);
                temp2 = temp2->next;
            }
        }

        while(temp1 != NULL) {
            meow.push_back(temp1->val);
            temp1 = temp1->next;
        }

        while(temp2 != NULL) {
            meow.push_back(temp2->val);
            temp2 = temp2->next;
        }

        ListNode* ans = new ListNode(0);
        ListNode* curr = ans;

        for(int i = 0; i < meow.size(); i++) {
            ListNode* newnode = new ListNode(meow[i]);
            curr->next = newnode;
            curr = curr->next;
        }

        return ans->next;
    }
};