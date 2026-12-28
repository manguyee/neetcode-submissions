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
    void reversegroup(ListNode* head,ListNode* tail,int k)
    {
        ListNode* node=head;
        while(k){
            node=head;
            head=head->next;
            node->next=tail;
            tail=node;
            k--;
        }
    }
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* node=head,*ans=head;
        int cnt=k;
        while(cnt>0&&node){
            cnt--;
            node=node->next;
        }
        if(cnt==0){
            while(ans->next!=node) ans=ans->next;
            reversegroup(head,node,k);
        }
        ListNode* tmp=nullptr;
        while(node){
            tmp=head;
            head=node;
            cnt=k;
            while(cnt>0&&node){
                cnt--;
                node=node->next;
            }
            if(cnt==0){
                ListNode* temp=head;
                while(temp->next!=node) temp=temp->next;
                reversegroup(head,node,k);
                tmp->next=temp;
            } 
        }
        return ans;

    }
};
