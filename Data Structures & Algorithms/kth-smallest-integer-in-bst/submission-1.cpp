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
    int nodes(TreeNode* node){
        if(!node) return 0;
        return 1+nodes(node->left)+nodes(node->right);
    }
    int kthSmallest(TreeNode* root, int k) {
        TreeNode* node=root;
        while(1){
            if(nodes(node->left)+1==k) break;
            if(nodes(node->left)>=k) {
                node=node->left;
            }
            else if(nodes(node->left)+1<k){
                k-=nodes(node->left)+1;
                node=node->right;
            }
        }
        return node->val;
    }
};
