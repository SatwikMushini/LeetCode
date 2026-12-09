class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        if(sub.size() > s.size())return false;

        int n = sub.size();
        unordered_multimap<char,char>mmp;
        for(auto &x : mappings) {
            mmp.insert({x[0], x[1]});
        }

        for(int i = n; i <= s.size(); i++) {
            string curr = s.substr(i-n, n);
            // cout << curr << " ";
            bool found = true;
            for(int j = 0; j < n; j++) {
                // cout << curr[j] << " " << sub[j] << endl;
                if(curr[j] == sub[j])continue;
                auto range = mmp.equal_range(sub[j]);
                bool got_it = false;
                for(auto it = range.first; it != range.second; it++) {
                    if(curr[j] == it->second){
                        got_it = true; break;
                    }
                }
                if(!got_it){
                    found = false; break;
                }
            }
            if(found)return true;
        }

        return false;
    }
};