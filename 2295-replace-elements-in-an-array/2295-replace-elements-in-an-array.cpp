class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mpp;
        for(int i = 0; i < nums.size(); i++) {
            mpp[nums[i]] = i;
        }
        for(auto &x : operations) {
            if(mpp.count(x[0])) {
                mpp[x[1]] = mpp[x[0]];
                mpp.erase(x[0]);
            }
        }

        for(auto &[k, idx] : mpp) {
            nums[idx] = k;
        }
        return nums;
    }
};