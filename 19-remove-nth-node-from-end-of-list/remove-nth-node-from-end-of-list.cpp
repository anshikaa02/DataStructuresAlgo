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
    ListNode* removeNthFromEnd(ListNode* head, int n) {

        
        ListNode* fast= head;
        ListNode* slow= head;
        for (int i=0; i<n; i++){
            fast= fast->next; //fast moves till n steps 
        }

        //if head needs to deleted then
        if (fast== NULL){ //n= len of LL, so fast reaches null
            ListNode* delNode= head;
            head= head->next;//update link
            delete delNode;
            return head;
        }
        while(fast->next!=NULL){
            fast=fast->next;
            slow=slow->next; //slow will point to prev of the node to be deleted
        }
        //if node other than head to be deleted
        ListNode* delNode= slow->next; //slow's next points to the node to be deleted
        // updatelinks
        slow->next= delNode->next;
        delete delNode;
        return head;
    }
};