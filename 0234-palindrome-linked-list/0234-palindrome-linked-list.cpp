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
        vector<int> meow;
        ListNode* temp = head;

        while(temp != NULL) {
            meow.push_back(temp->val);
            temp = temp->next;
        }

        int s = 0;
        int r = meow.size()-1;

        while(s < r) {
            if(meow[s] != meow[r]) return false;
            s++;
            r--;
        }

        return true;
    }
};