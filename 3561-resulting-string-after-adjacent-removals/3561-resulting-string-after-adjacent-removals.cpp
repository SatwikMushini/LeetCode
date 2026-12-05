class Solution {
public:
    string resultingString(string s) {
        string ans = "";
        for(auto x : s) {
            if(ans.empty())ans += x;
            else {
                if(ans.back() + 1 == x || x + 1 == ans.back() || (ans.back() == 'a' && x == 'z') || (ans.back() == 'z' && x == 'a'))ans.pop_back();
                else ans += x;
            }
        }
        return ans;
    }
};