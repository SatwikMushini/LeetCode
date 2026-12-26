class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool>vec(101, 0);
        for(auto &x : bulbs) {
            vec[x] = !vec[x];
        }
        vector<int>ans;
        for(int i = 0; i < 101; i++) {
            if(vec[i])ans.push_back(i);
        }
        return ans;
    }
};