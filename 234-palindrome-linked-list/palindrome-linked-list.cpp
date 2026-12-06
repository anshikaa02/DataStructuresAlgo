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
    ListNode* reverse(ListNode* head){
        ListNode* prev=NULL;
        ListNode* curr= head;

        while(curr != NULL){
        ListNode* forward= curr->next;
        curr->next= prev;
        prev= curr;
        curr= forward;
        }
        
        return prev;

    }

    int getLength(ListNode* head){
        int len=0;
        ListNode* temp= head;
        while (temp != NULL ){
            len++;
            temp= temp->next;
        }
        return len;
    }

    ListNode* middle(ListNode* head){
        ListNode* fast= head;
        ListNode* slow= head;
        while (fast != NULL && fast->next != NULL ){
            slow= slow->next;
            fast= fast->next->next;
        }
        return slow;

    }
    bool isPalindrome(ListNode* head) {
        int len= getLength(head);
        ListNode* mid= middle(head);
        //updating mid as per odd/even length
        ListNode* finalMid= NULL;
        if (len &1){
            //odd
            finalMid= mid->next;
        }
        else finalMid= mid;
        finalMid= reverse(finalMid); //reverse from mid
        //compare
        //starting pointer of first is head and other is finalMid
        ListNode* temp= head;
        while(temp!=NULL && finalMid != NULL){
            if(temp->val != finalMid ->val){
                return false;
            }
            //move fwd
            temp= temp->next;
            finalMid= finalMid->next;
        }
        return true;

    }
};