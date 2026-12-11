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
    int maxi;
    int solve(TreeNode* root) {
        if(!root)return -1001;

        int n1 = solve(root->left); 
        int n2 = solve(root->right); 
        
        maxi = max(max(maxi,root->val), max(n1,n2)); // only one of them could be maxi
        int max1 = root->val + max(n1,n2); // only adding max(left,right) to curr node value
        int max2 = root->val + n1 + n2; // adding both values to curr node value
        maxi = max(maxi, max(max1, max2)); 
        return max(root->val, max1); //only root can be bigger without any addition...
    }
    int maxPathSum(TreeNode* root) {
        maxi = -1e9;
        solve(root);
        return maxi;
    }
};