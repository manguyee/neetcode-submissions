/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    bool test(TreeNode* p, TreeNode* q){
        if(!p&&!q) return true;
        if(q->val != p->val) return false;
        if(q->left==nullptr && p->left!=nullptr) return false;
        if(q->left!=nullptr && p->left==nullptr) return false;
        if(q->right==nullptr && p->right!=nullptr) return false;
        if(q->right!=nullptr && p->right==nullptr) return false;
        return test(p->left,q->left)&&test(p->right,q->right);
    }
    bool isSameTree(TreeNode* p, TreeNode* q) {
        if(!p&&!q){
            return true; 
        }
        if(!p || !q) return false;
        return test(p,q);
    }
};
