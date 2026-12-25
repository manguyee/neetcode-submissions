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
    ListNode* reverseList(ListNode* head) {
        if(head==nullptr) return head;
        ListNode* it=head;
        int n=0;
        while(it->next!=nullptr) {
            it=it->next;
            n++;
        }
        ListNode* ii=it;
        for(int i=n-1;i>=0;i--){
            ListNode* tmp=head;
            for(int j=0;j<i;j++){
                tmp=tmp->next;
            }
            ii->next=tmp;
            ii=ii->next;
        }
        ii->next=nullptr;
        return it;
    }
};
