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

class LRUCache {
private:
    struct cache{
        int val,key;
        cache *next,*prev;
        cache(int x): val(x),next(nullptr),prev(nullptr){}
        cache(int x,cache *next, cache *prev): val(x),next(next),prev(prev) {}
    };
    int max_capacity=0,curr_node_num=0;
    unordered_map<int,cache*> m;
public:
    LRUCache(int capacity) {
        max_capacity=capacity;
        cache* first= new cache(-2,nullptr,nullptr);
        cache* last= new cache(-1,nullptr,first);
        first->next=last;
        m[-2]=first;
        m[-1]=last;
    }
    
    int get(int key) {
        if(m.count(key)) {
            cache* node=m[key];
            cache* last=m[-1];
            node->prev->next=node->next;
            node->next->prev=node->prev;         
            last->prev->next=node;
            node->prev=last->prev;
            last->prev=node;
            node->next=last;  
            return m[key]->val;
        }
        return -1;
    }
    
    void put(int key, int value) {
        cache* node=nullptr;
        cache* last=m[-1];
        if(m.count(key)){
            node=m[key];
            node->val=value;
            node->prev->next=node->next;
            node->next->prev=node->prev;
        }
        else{
            node = new cache(value, nullptr, nullptr);
            node->key=key;
            m[key]=node;
            curr_node_num++;
            if(curr_node_num>max_capacity){
                cache* first=m[-2];
                cache* third=first->next->next;
                m.erase(first->next->key);
                delete(first->next);
                first->next=third;
                third->prev=first;
                curr_node_num--;
            }
        }
        last->prev->next=node;
        node->prev=last->prev;
        last->prev=node;
        node->next=last;
        return;

    }
};
