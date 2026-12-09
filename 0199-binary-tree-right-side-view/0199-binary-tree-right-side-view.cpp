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
    vector<int> rightSideView(TreeNode* root) {
        if(!root)return {};
        vector<int>ans;
        queue<TreeNode*>q;
        q.push(root); ans.push_back(root->val);
        while(!q.empty()) {
            int qs = q.size();
            int val = -1;
            while(qs--) {
                TreeNode* node = q.front(); q.pop();
                if(node->left){
                    val = node->left->val;
                    q.push(node->left);
                }
                if(node->right){
                    val = node->right->val;
                    q.push(node->right);
                }
            }
            if(val == -1)break;
            ans.push_back(val);
        }
        return ans;
    }
};