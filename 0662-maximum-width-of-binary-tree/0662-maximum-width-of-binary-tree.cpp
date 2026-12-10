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

typedef long long ll;
class Solution {
public:
    ll max_width = 0;
    void solve(TreeNode* root) {

        queue<pair<TreeNode*,ll>>q;
        q.push({root, 1});

        while(!q.empty()) {

            int qs = q.size();
            ll offset = q.front().second;
            ll leftMost = 0, rightMost = 0;

            while(qs--) {
                auto [node, pos] = q.front(); q.pop();
                pos -= offset;
                rightMost = pos;

                if(node->left) q.push({node->left, 1ll*pos*2});
                if(node->right) q.push({node->right, 1ll*pos*2+1});
            }
            max_width = max(max_width, rightMost - leftMost + 1);
        }
    }
    int widthOfBinaryTree(TreeNode* root) {
        solve(root);
        return max_width;
    }
};
