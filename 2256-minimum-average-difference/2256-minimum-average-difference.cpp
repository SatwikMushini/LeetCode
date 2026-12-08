typedef long long ll;
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        ll tsum = accumulate(nums.begin(), nums.end(), 0ll); 
        ll curr_sum = 0;
        ll min_diff = 1e9;
        int idx = 0;
        for(int i = 0; i < n; i++) {
            curr_sum += nums[i]; tsum -= nums[i];
            ll leftavg = 1ll*(1.0*curr_sum / (i+1));
            ll rightavg = 1ll*(n-i-1 != 0 ? tsum*1.0 / (n-i-1) : 0);
            ll diff = abs(leftavg - rightavg);
            if(min_diff > diff) {
                min_diff = diff;
                idx = i;
            }
        }  
        return idx;
    }
};