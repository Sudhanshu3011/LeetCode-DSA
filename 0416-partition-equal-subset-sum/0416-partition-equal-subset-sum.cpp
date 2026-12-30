// optimised
class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int sum = accumulate(nums.begin(), nums.end(), 0);
        if (sum & 1)
            return false;
        int target = sum >> 1;

        vector<int> prev(target + 1, 0);
        prev[0] = 1;

        if (nums[0] <= target) {
            prev[nums[0]] = 1;
        }

        for (int ind = 1; ind < n; ind++) {

            vector<int> curr(target + 1, 0);

            for (int j = 1; j <= target; j++) {

                bool dont_take = prev[j];

                bool take = 0;

                if (j >= nums[ind]) {
                    take = prev[j - nums[ind]];
                }

                curr[j] = take || dont_take;
            }
            prev = curr;
        }

        return prev[target];
    }
};
// Tabulaization
// class Solution {
// public:
//     bool canPartition(vector<int>& nums) {
//         int n = nums.size();
//         int sum = accumulate(nums.begin(), nums.end(), 0);
//         if (sum & 1)
//             return false;
//         int target = sum >> 1;

//         vector<vector<int>> dp(n, vector<int>(target + 1, 0));

//         for (int i = 0; i < n; i++) {
//             dp[i][0] = 1;
//         }
//         if (nums[0] <= target) {
//             dp[0][nums[0]] = 1;
//         }

//         for (int ind = 1; ind < n; ind++) {

//             for (int j = 1; j <= target; j++) {

//                 bool dont_take = dp[ind - 1][j];

//                 bool take = 0;

//                 if (j >= nums[ind]) {
//                     take = dp[ind - 1][j - nums[ind]];
//                 }

//                 dp[ind][j] = take || dont_take;
//             }
//         }

//         return dp[n - 1][target];
//     }
// };
// memoization
// class Solution {
// public:
//     bool equal_sum(int ind, int target, vector<int>& nums,
//                    vector<vector<int>>& memo) {

//         if (ind == -1) {
//             return target == 0 ? true : false;
//         }
//         if (memo[ind][target] != -1)
//             return memo[ind][target];

//         bool dont_take = equal_sum(ind - 1, target, nums, memo);

//         bool take = false;

//         if (target >= nums[ind]) {
//             take = equal_sum(ind - 1, target - nums[ind], nums, memo);
//         }

//         return memo[ind][target] = dont_take || take;
//     }
//     bool canPartition(vector<int>& nums) {
//         int n = nums.size();
//         int sum = accumulate(nums.begin(), nums.end(), 0);
//         int target = sum >> 1;

//         vector<vector<int>> memo(n, vector<int>(target + 1, -1));

//         if (sum & 1)
//             return false;

//         return equal_sum(n - 1, target, nums, memo);
//     }
// };

// recursion
// class Solution {
// public:
//     bool equal_sum(int ind, int target, vector<int>& nums) {

//         if (ind == -1) {
//             return target == 0 ? true : false;
//         }

//         bool dont_take = equal_sum(ind - 1, target, nums);

//         bool take = false;

//         if (target >= nums[ind]) {
//             take = equal_sum(ind - 1, target - nums[ind], nums);
//         }

//         return dont_take || take;
//     }
//     bool canPartition(vector<int>& nums) {
//         int n = nums.size();
//         int sum = accumulate(nums.begin(), nums.end(), 0);

//         if (sum & 1)
//             return false;

//         return equal_sum(n - 1, sum >> 1, nums);
//     }
// };