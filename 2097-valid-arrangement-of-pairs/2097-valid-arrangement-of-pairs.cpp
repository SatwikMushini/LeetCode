class Solution {
public:
    void dfs(int st, auto& mpp, auto& ans) {
        while(!mpp[st].empty()) {
            int v = mpp[st].back();
            mpp[st].pop_back();

            dfs(v, mpp, ans);
        }
        ans.push_back({st});
    }
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        int n = pairs.size();

        unordered_map<int,int>degree;
        unordered_map<int, vector<int>>mpp;
        for(auto x : pairs) {
            int a = x[0], b = x[1];

            degree[a]++; degree[b]--;
            mpp[a].push_back(b);
        }

        int st = pairs[0][0];
        for(auto &[node, deg]: degree) {
            if(deg == 1) {
                st = node; break;
            }
        }

        vector<vector<int>> ans;
        dfs(st, mpp, ans);
        reverse(ans.begin(), ans.end());
        for(int i = 0; i < n; i++) {
            ans[i].push_back(ans[i+1][0]);
        }
        ans.pop_back();
        return ans;
    }
};