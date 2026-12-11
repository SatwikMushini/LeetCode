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
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        vector<vector<int>> ans;
        map<int, vector<int>>mpp;

        queue<pair<TreeNode*, int>>q;
        q.push({root, 0});

        while(!q.empty()) {
            int qs = q.size();
            unordered_map<int, vector<int>>mp;
            while(qs--) {
                auto [node, cnt] = q.front(); q.pop();
                mp[cnt].push_back(node->val);

                if(node->left)q.push({node->left, cnt-1});
                if(node->right)q.push({node->right, cnt+1});
            }
            for(auto &[k,v]: mp) {
                sort(v.begin(), v.end());
                mpp[k].insert(mpp[k].end(), v.begin(), v.end());
            }
        }

        for(auto &[k, v]: mpp) {
            ans.push_back(v);
        }

        return ans;
    }
};