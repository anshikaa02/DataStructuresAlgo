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
    ListNode* deleteMiddle(ListNode* head) {
        if (head== NULL || head->next== NULL) return NULL;
        ListNode* prev= NULL;
        ListNode* slow= head;
        ListNode* fast= head;
        while (fast != NULL && fast->next != NULL){
            prev= slow;
            fast= fast->next->next;
            slow= slow->next;
        }
        ListNode* mid= slow;
        prev->next= mid->next; //update link
        delete mid; //after updation only, delete, free memory
    
        return head;
    }
};