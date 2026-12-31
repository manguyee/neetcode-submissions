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
    unordered_map<TreeNode*,pair<vector<TreeNode*>,int>> um;
public:
    void add_um(TreeNode* root){
        if(!root) return;
        if(root->left){
            um[root].first.push_back(root->left);
            um[root->left].first.push_back(root);
            add_um(root->left);
        }
        if(root->right){
            um[root].first.push_back(root->right);
            um[root->right].first.push_back(root);
            add_um(root->right);
        }
    }
    int diameterOfBinaryTree(TreeNode* root) {
        TreeNode* node=nullptr;
        add_um(root);
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()){
            TreeNode* tmp=q.front();
            q.pop();
            if(um[tmp].second==1) continue;
            node=tmp;
            um[tmp].second=1;
            for(auto it:um[tmp].first){
                if(um[it].second==0) q.push(it);
            }
        }
        q.push(node);
        int l=0;
        while(!q.empty()){
            int n=q.size();
            for(int i=0;i<n;i++){
                TreeNode* tmp=q.front();
                q.pop();
                if(um[tmp].second==0) continue;
                um[tmp].second=0;
                for(auto it:um[tmp].first) if(um[it].second==1) q.push(it);
            }
            l++;
        }
        return l-1;
    }
};
