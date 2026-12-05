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
    ListNode* reverseList(ListNode* head) {
        //empty LL
        if (head== NULL) return NULL;
        //set up prev and curr
        ListNode* prev= NULL;
        ListNode* curr= head;

        //update links
        while(curr !=NULL){
            ListNode* forward = curr->next;
            curr->next= prev; //link reverse
            prev= curr;
            curr= forward;
        }
        head= prev; //update head
        return head;
    }
};