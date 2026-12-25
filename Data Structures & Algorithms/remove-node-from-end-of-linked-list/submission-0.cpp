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
    ListNode* reverseNode(ListNode* head){
        ListNode* prev=nullptr;
        while(head){
            ListNode* tmp=head->next;
            head->next=prev;
            prev=head;
            head=tmp;
        }
        return prev;
    }
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* list1=reverseNode(head);
        ListNode* node=new ListNode(0,list1);
        list1=node;
        for(int i=1;i<n;i++){
            node=node->next;
        }
        node->next=node->next->next;
        head=reverseNode(list1->next);
        return head;
    }
};
