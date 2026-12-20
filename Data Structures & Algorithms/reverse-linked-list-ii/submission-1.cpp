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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        vector<int> v;
        int cnt=0;
        ListNode* temp = head;
        while(temp!=NULL){
            cnt++;
            temp=temp->next;
        }
        temp=head;
        for(int i=1;i<=cnt;i++){
            if(i>=left && i<=right){
                v.push_back(temp->val);
            }
            temp =temp->next;
        }
        reverse(v.begin(),v.end());
        temp = head;
        int j=0;
        for(int i=1;i<=cnt;i++){
            if(i>=left && i<=right){
                temp->val = v[j];
                j++;
            }
            temp=temp->next;
        }
        return head;
    }
};