class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        long long sum = 0; int n = nums.size();
        sort(nums.begin(), nums.end());
        
        if(nums[0]*1ll == k) { // if starting ele is k
            if(nums[n-1]*1ll == k)return {};  //all eles are equal
            swap(nums[n-1], nums[0]); return nums; 
        }
        if(nums[0] > k) return nums; // if starting ele is greater than k

        //starting ele less than k
        for(int i = 0; i < n; i++) {
            sum += 1ll*nums[i];
            if(sum == k) {
                if(nums[0] == nums[n-1])return {}; // all eles equal and have k prefix
                if(nums[i] != nums[n-1]){
                    swap(nums[i], nums[n-1]); return nums;
                }
                swap(nums[0], nums[i]);
                swap(nums[i], nums[n-1]);
            }
        }
        if(sum == k)return {};
        return nums;
    }
};