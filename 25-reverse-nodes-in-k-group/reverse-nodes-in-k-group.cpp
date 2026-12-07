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
    ListNode* reverseKGroup(ListNode* head, int k) {
        //check k group exists
        int count=0;
        ListNode* temp= head;
        while (temp!= NULL){
            temp= temp->next;
            count++;
        }
        if (count>=k){
            //count exists
            //reverse 1 group
            ListNode* prev= NULL;
            ListNode* curr= head;
            ListNode* forward= NULL;
            int i=0; 
            while(i<k){ //we only need to reverse k element, not entire list
                forward= curr->next;
                curr->next= prev;
                prev= curr;
                curr= forward;
                i++;
            }
            //use recusrion to reverse others
            ListNode* recAns= reverseKGroup(forward, k);
            //join recursion ans to our 1st group
            head->next= recAns; //last node of reversed grp, prev is the new head of reversed grp
            return prev;
        }
        
        //count doesnt exist
        else
        return head;
    }
};