class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {

        int left_avg, right_avg;
        int mini_avg_dif = INT_MAX, mini_ind = nums.size();
        long long sum = accumulate(nums.begin(), nums.end(), 0LL);
        long long left_sum = 0, right_sum = 0;

        for (int ind = 0; ind < nums.size(); ind++) {
            left_sum += nums[ind];
            right_sum = sum - left_sum;

            left_avg = left_sum / (ind + 1);
            if (ind + 1 != nums.size()) {
                right_avg = right_sum / (nums.size() - (ind + 1));
            } else {
                right_avg = 0;
            }
            int dif = int(abs(floor(left_avg) - floor(right_avg)));
            if (mini_avg_dif > dif) {
                mini_avg_dif = dif;
                mini_ind = ind;
            }
        }

        return mini_ind;
    }
};