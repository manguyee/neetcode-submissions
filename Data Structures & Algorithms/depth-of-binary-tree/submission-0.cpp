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
    int d(TreeNode* root,int n){
        if(root==nullptr) return n;
        cout<<root->val<<" "<<n<<endl;
        return max(d(root->left,n+1),d(root->right,n+1));
    }
    int maxDepth(TreeNode* root) {
        return d(root,0);
    }
};
