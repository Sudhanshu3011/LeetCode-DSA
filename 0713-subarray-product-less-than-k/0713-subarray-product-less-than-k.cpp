class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {

        int length = nums.size();
        int left = 0, pre_product = 1, subarrays = 0;

        if (k == 0)
            return 0;

        for (int right = 0; right < length; right++) {

            pre_product *= nums[right];

            while (pre_product >= k) {
                pre_product /= nums[left];
                left++;
            }
            subarrays += right - left + 1;
        }

        return subarrays;
    }
};