class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string w = "";
        for(auto &x : words) {
            w += x;
            if(w.size() == s.size()) {
                return (w.substr(0, (int)s.size()) == s);
            }
        }
        return false;
    }
};