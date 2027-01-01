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
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> ans;
        if(!root) return ans;
        vector<int> vec;
        TreeNode* node=root;
        queue<TreeNode*> q;
        q.push(node);
        while(!q.empty()){
            int l=q.size();
            while(vec.size()) vec.pop_back();
            for(int i=0;i<l;i++){
                TreeNode* tmp=q.front();
                if(!tmp) continue;
                q.pop();
                vec.push_back(tmp->val);
                if(tmp->left) q.push(tmp->left);
                if(tmp->right) q.push(tmp->right);
            }
            ans.push_back(vec);
        }
        return ans;
    }
};
