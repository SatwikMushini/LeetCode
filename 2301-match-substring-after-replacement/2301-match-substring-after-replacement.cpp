class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        if(sub.size() > s.size())return false;

        int n = sub.size();
        bool store[123][123];
        for(auto &x : mappings) {
            store[x[0]][x[1]] = true;
        }

        for(int i = n; i <= s.size(); i++) {
            string curr = s.substr(i-n, n);
            bool found = true;
            for(int j = 0; j < n; j++) {
                if(curr[j] == sub[j] || store[sub[j]][curr[j]])continue;
                else {
                    found = false; break;
                }
            }
            if(found)return true;
        }

        return false;
    }
};