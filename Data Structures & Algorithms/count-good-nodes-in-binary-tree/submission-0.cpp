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
private:
    unordered_map<TreeNode*,int> um;
public:
    int goodNodes(TreeNode* root) {
        if(!root) return {};
        queue<TreeNode*> q;
        q.push(root);
        um[root]=root->val;
        int ans=1;
        while(!q.empty()){
            int l=q.size();
            for(int i=0;i<l;i++){
                TreeNode* tmp=q.front();
                q.pop();
                if(!tmp) continue;
                if(tmp->left){
                    if(um[tmp]>tmp->left->val){
                        um[tmp->left]=um[tmp];
                    }
                    else{
                        um[tmp->left]=tmp->left->val;
                        ans++;
                    }
                    q.push(tmp->left);
                }
                if(tmp->right){
                    if(um[tmp]>tmp->right->val){
                        um[tmp->right]=um[tmp];
                    }
                    else{
                        um[tmp->right]=tmp->right->val;
                        ans++;
                    }
                    q.push(tmp->right);
                }
            }
        }
        return ans;
    }
};
