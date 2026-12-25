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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* sum= new ListNode(0);
        ListNode* l1node=l1,*l2node=l2,*snode=sum;
        while(l1node&&l2node){
            snode->val=l1node->val+l2node->val;
            snode->next=new ListNode(0);
            snode=snode->next;
            l1node=l1node->next;
            l2node=l2node->next;
        }
        while(l1node){
            snode->val=l1node->val;
            snode->next=new ListNode(0);
            snode=snode->next;
            l1node=l1node->next;
        }
        while(l2node){
            snode->val=l2node->val;
            snode->next=new ListNode(0);
            snode=snode->next;
            l2node=l2node->next;
        }
        snode=sum;
        while(snode->next->next){
            if(snode->val>=10) {
                snode->val-=10;
                snode->next->val+=1;
            }
            snode=snode->next;
        }
        if(snode->val>=10) {
            snode->val-=10;
            snode->next->val++;
        }
        if(snode->next->val==0){
            snode->next=nullptr;
        }
        return sum;
    }
};
