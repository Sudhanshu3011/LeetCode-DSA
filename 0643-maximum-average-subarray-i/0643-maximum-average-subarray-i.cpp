class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {

        int left = 0, n = nums.size();
        double max_average = -1e9, curr_sum = 0;

        for (int right = 0; right < n; right++) {

            curr_sum += nums[right];
            if (right - left + 1 == k) {
                max_average = max(max_average, curr_sum / k);
                curr_sum -= nums[left];
                left++;
            }
        }
        return max_average;
    }
};