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
    void buildtree(TreeNode* root,vector<int>& preorder,int ps,int pl, vector<int>& inorder,int is,int il){
        if(!root) return;
        int mid=preorder[ps],left_len,pre_right,in_mid;
        for(int i=is;i<=il;i++){
            if(mid==inorder[i]){
                in_mid=i;
                break;
            }
        }
        left_len=in_mid-is;
        pre_right=ps+1+left_len;
        if(left_len>0){
            root->left=new TreeNode(preorder[ps+1]);
            buildtree(root->left,preorder,ps+1,pre_right-1,inorder,is,in_mid-1);
        }
        if(pre_right<=pl){
            root->right=new TreeNode(preorder[pre_right]);
            buildtree(root->right,preorder,pre_right,pl,inorder,in_mid+1,il);
        }
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        TreeNode* root=new TreeNode(preorder[0]);
        buildtree(root,preorder,0,preorder.size()-1,inorder,0,inorder.size()-1);
        return root;
    }
};
