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
    vector<vector<int>> ans;
    void solve(TreeNode* root, int tsum, auto& ds) {
        if(!root)return;
        if(tsum-root->val == 0 && !root->left && !root->right){
            ds.push_back(root->val);
            ans.push_back(ds);
            ds.pop_back();
            return;
        }
        ds.push_back(root->val);
        solve(root->left, tsum-root->val, ds);
        solve(root->right, tsum-root->val, ds);
        ds.pop_back();
    }
    vector<vector<int>> pathSum(TreeNode* root, int tsum) {
        vector<int>ds;
        solve(root, tsum, ds);
        return ans;
    }
};