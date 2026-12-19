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

  ListNode* rev(ListNode* head){
            ListNode* curr=head;
            ListNode* prev=NULL;
            while(curr!=NULL){
                ListNode* next=curr->next;
                curr->next=prev;
                prev=curr;
                curr=next;
            }
           return prev;


        }

    void reorderList(ListNode* head) {
        if(head==NULL||head->next==NULL){
          cout<<"link list dne";
          return;
        }
      
        ListNode* slow = head;
    
        ListNode* fast = head;
        while (fast != NULL && fast->next != NULL) {
            slow = slow->next;
            fast = fast->next->next;
        }
        ListNode* rhead=rev(slow->next);
        slow->next=NULL;
        ListNode* lhead=head;
        ListNode* lnext=NULL;
        ListNode* rnext=NULL;
        while(rhead!=NULL){
            if(lhead==NULL) break;
            
            lnext=lhead->next;
            rnext=rhead->next;
            lhead->next=rhead;
            rhead->next=lnext;
            lhead=lnext;
            rhead=rnext;
        }
        

    }
};