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
    unordered_map<TreeNode*,pair<TreeNode*,int>> parent;
public:
    void find_parent(TreeNode* root){
        if(!root) return;
        if(root->left){
            parent[root->left].first=root;
            parent[root->left].second=parent[root].second+1;
            find_parent(root->left);
        }
        if(root->right){
            parent[root->right].first=root;
            parent[root->right].second=parent[root].second+1;
            find_parent(root->right);
        }
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        parent[root].first=root;
        parent[root].second=0;
        find_parent(root);
        while(parent[p].second!=parent[q].second){
            if(parent[p].second<parent[q].second) q=parent[q].first;
            if(parent[p].second>parent[q].second) p=parent[p].first;
        }
        while(p!=q){
            p=parent[p].first;
            q=parent[q].first;
        }
        return p;
    }
};
