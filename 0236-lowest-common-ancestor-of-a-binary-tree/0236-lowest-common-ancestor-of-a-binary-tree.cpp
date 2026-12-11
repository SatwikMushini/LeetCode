/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    TreeNode* ans;
    TreeNode* lca(TreeNode* root, TreeNode* p, TreeNode* q) {
        if(!root)return nullptr;
        TreeNode* left = lca(root->left, p, q);
        TreeNode* right = lca(root->right, p, q);
        if((left || right) || (root->val == p->val || root->val == q->val)){
            if((left && right) || ((left || right) && (root->val == p->val || root->val == q->val))) {
                if(!ans){
                    ans = root;
                }
            }
            return root;
        }
        return nullptr;
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        ans = nullptr;
        lca(root, p, q);
        return ans;
    }
};