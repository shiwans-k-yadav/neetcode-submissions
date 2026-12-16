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
        if(head==NULL || head->next==NULL){
            return NULL;
        }
        int cnt=0;
        ListNode* temp = head;
        while(temp!=NULL){
            cnt++;
            temp=temp->next;
        }

        if(cnt==n){
            head=head->next;
            return head;
        }

        ListNode* temp2 = head;

        while(temp2!=NULL){
            if(cnt-1 == n){
                temp2->next = temp2->next->next;
                
                return head;
            }
            else{
                cnt--;
                temp2=temp2->next;
            }
        }   
        return head;
    }
};
