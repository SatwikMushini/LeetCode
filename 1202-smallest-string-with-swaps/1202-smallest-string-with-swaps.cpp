class Solution {
public:
    void bfs(int idx, auto& adjList, auto& vis, auto& pos) {
        vis[idx]= true;
        pos.push_back(idx);
        queue<int>q; q.push(idx);
        while(!q.empty()) {
            int node = q.front(); q.pop();
            for(auto nbr : adjList[node]) {
                if(!vis[nbr]){
                    q.push(nbr);
                    vis[nbr] = true;
                    pos.push_back(nbr);
                }
            }
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        vector<vector<int>>adjList(n);
        for(auto x: pairs) {
            adjList[x[0]].push_back(x[1]);
            adjList[x[1]].push_back(x[0]);
        }
        vector<bool>vis(n, false); vector<int>pos;
        for(int i = 0; i < n; i++) {
            if(!vis[i]) {
                bfs(i, adjList, vis, pos);
                string ss = "";
                for(auto x : pos)ss += s[x];
                sort(ss.begin(), ss.end()); sort(pos.begin(), pos.end());
                for(int i = 0; i < pos.size(); i++)s[pos[i]] = ss[i];  
            }
            pos.clear();
        }
        return s;
    }
};