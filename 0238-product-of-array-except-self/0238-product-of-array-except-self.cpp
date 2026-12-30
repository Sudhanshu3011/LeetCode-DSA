class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {

        int n = nums.size(), suffix = 1, prefix = 1;
        vector<int> ans(n, 1);

        for (int i = 1; i < n; i++) {
            suffix *= nums[i - 1];
            ans[i] = suffix;
        }
        for (int i = n - 2; i >= 0; i--) {
            prefix *= nums[i + 1];
            ans[i] *= prefix;
        }
        return ans;
    }
};