/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *detectCycle(ListNode *head) {
        ListNode* slow= head;
        ListNode* fast= head;
        while (fast!= NULL && fast->next!= NULL){
            slow= slow->next;
            fast= fast->next->next;
            if (slow== fast){ //they meet, loop exist
                fast= head; //move fast to start
                //move both pointers 1 step till they dont meet again
                while (fast!= slow){
                    fast= fast->next;
                    slow= slow->next;
                }
                return slow; //or fast, same thing- pos where cycle starts
            }
        }
        return NULL;
    }
};