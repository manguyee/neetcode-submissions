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
    bool is(TreeNode* root,int ax,int in){
        if(!root) return true;  
        //cout<<root->val<<" "<<ax<<" "<<in<<endl;
        if((root->val>=ax) || (root->val<=in)) return false;
        return is(root->left,min(ax,root->val),in) && is(root->right,ax,max(in,root->val));
    }
    bool isValidBST(TreeNode* root) {
      return is(root->left,root->val,INT_MIN) && is(root->right,INT_MAX,root->val); 
    }
};
