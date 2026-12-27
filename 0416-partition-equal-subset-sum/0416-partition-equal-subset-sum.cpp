class Solution {
public:
    bool subsetSumToK(int n, int k, vector<int>& arr) {
        // Write your code here.

        // vector<vector<bool>> dp(n, vector<bool>(k+1, false));
        vector<bool> prev(k + 1, false);
        vector<bool> curr(k + 1, false);
        prev[0] = true;
        // dp[0][0]=true;
        if (arr[0] <= k)
            prev[arr[0]] = true;
        // for(int i=0;i<n;i++)dp[i][0]=true;

        for (int i = 1; i < n; i++) {
            vector<bool> curr(k + 1, false);
            curr[0] = true;
            for (int j = 1; j <= k; j++) {

                bool take = false;

                if (arr[i] <= j) {
                    take = prev[j - arr[i]];
                }

                bool not_take = prev[j];

                curr[j] = take || not_take;
            }
            prev = curr;
        }
        return prev[k];
    }
    bool canPartition(vector<int>& nums) {

        int sum = accumulate(nums.begin(), nums.end(), 0);

        if (sum % 2 != 0)
            return false;
        else
            return subsetSumToK(nums.size(), sum / 2, nums);
    }
};