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
//merge 2 list+ slow fast pointers = sort
//function to merge
    ListNode* merge(ListNode* list1, ListNode* list2){
        ListNode* t1= list1;
        ListNode* t2= list2;
        ListNode* dummyNode= new ListNode(-1);
        ListNode* temp= dummyNode;

        while(t1!=NULL && t2!=NULL){
            if (t1->val < t2->val){
                temp->next= t1;
                temp= t1;
                t1= t1->next;
            }
            else{
                temp->next= t2;
                temp= t2;
                t2= t2->next;
            }
        }
        if (t1) temp->next= t1;
        else temp->next= t2;
        return dummyNode->next;
    }
    ListNode* sortList(ListNode* head) {
       if( head== NULL || head->next== NULL) return head; //empty or 1 node list
        //slow fast
        ListNode* slow= head;
        ListNode* fast= head;
        ListNode* prev= NULL;
        while (fast!= NULL && fast->next!=NULL){
            prev= slow;
            slow= slow->next;
            fast= fast->next->next;
        }
        prev->next= NULL;
        ListNode* left =sortList(head); //left half
        ListNode* right= sortList(slow); //right half
        return merge(left, right);
        
    }
};