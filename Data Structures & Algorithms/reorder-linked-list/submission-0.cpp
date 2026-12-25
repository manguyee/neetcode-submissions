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
    void reorderList(ListNode* head) {
        ListNode*  node=head;
        while(node->next!=nullptr){
            ListNode* last=node,*curr=node,*pre=nullptr;
            while(last->next!=nullptr){
                pre=last;
                last=last->next;
            }
            node=node->next;
            if(node==last) break;
            curr->next=last;
            pre->next=nullptr;
            last->next=node;
        }
    }
};
