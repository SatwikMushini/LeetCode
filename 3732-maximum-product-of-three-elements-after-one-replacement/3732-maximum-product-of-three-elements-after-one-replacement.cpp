typedef long long ll;
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();

        ll maxi = 1ll*nums[n-1] * nums[n-2] * 100000;
        maxi = max(maxi, 1ll * 100000 * nums[0] * nums[1]);
        maxi = max(maxi, 1ll * -100000 * nums[0] * nums[n-1]);
        
        return maxi;
    }
};