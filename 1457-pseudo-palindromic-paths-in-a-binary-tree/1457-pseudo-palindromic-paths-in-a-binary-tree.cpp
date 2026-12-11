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
    bool check(auto& mp) {
        int odd_cnt = 0;
        for(auto &[k,v]: mp) {
            if(v & 1)odd_cnt++;
        }
        cout << endl;
        return (!odd_cnt || odd_cnt == 1);
    }
    int solve(TreeNode* root, auto& mp) {
        if(!root)return 0;
        if(!root->left && !root->right){
            mp[root->val]++;
            bool found = check(mp);
            mp[root->val]--;
            if(!mp[root->val])mp.erase(root->val);
            return found;
        }
        mp[root->val]++;
        int ans = solve(root->left, mp) + solve(root->right, mp);
        mp[root->val]--;
        if(!mp[root->val])mp.erase(root->val);
        return ans;
    }
    int pseudoPalindromicPaths (TreeNode* root) {
        unordered_map<int,int>mp;
        return solve(root, mp);
    }
};