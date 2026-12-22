class Solution {
public:
    int pivotIndex(vector<int>& nums) {

        int n = nums.size();
        if (n == 1)
            return 0;
        vector<int> suffix_sum(n, 0);
        vector<int> prefix_sum(n, 0);

        for (int i = n - 2; i >= 0; i--) {
            suffix_sum[i] = nums[i + 1] + suffix_sum[i + 1];
        }
        for (int i = 0; i < n; i++) {

            if (i != 0) {
                prefix_sum[i] = nums[i - 1] + prefix_sum[i - 1];
            }
            if (prefix_sum[i] == suffix_sum[i])
                return i;
        }

        return -1;
    }
};