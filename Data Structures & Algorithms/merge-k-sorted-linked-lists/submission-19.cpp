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
    static bool cmp(ListNode* a,ListNode* b){
        return a->val>b->val;
    }
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.size()==0) return nullptr;

        priority_queue<ListNode*,vector<ListNode*>,decltype(&cmp)> pq(cmp);

        for(auto it:lists){
            if(it) pq.push(it);
        }

        ListNode* head=new ListNode(0);
        ListNode* node=head;
        while(!pq.empty()){
            ListNode* tmp=pq.top();
            pq.pop();
            if(!tmp) continue;
            node->next=tmp;
            tmp=tmp->next;
            node=node->next;
            if(tmp!=nullptr) pq.push(tmp);
        }
        return head->next;
    }
};
