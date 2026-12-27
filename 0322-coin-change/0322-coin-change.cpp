class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {

        int n = coins.size();
        if (n == 0)
            return 0;
        const int INF = 1e9;
        vector<vector<int>> dp(n, vector<int>(amount + 1, INF));
        int min_coin = INT_MAX;

        dp[0][0] = 0;
        for (int i = coins[0]; i <= amount; i++) {
            if (i % coins[0] == 0) {
                dp[0][i] = i / coins[0];
            }
        }

        for (int i = 1; i < n; i++) {

            for (int w = 0; w <= amount; w++) {

                int not_take = 0 + dp[i - 1][w];

                int take = 1e9;

                if (coins[i] <= w) {
                    take = 1 + dp[i][w - coins[i]];
                }

                dp[i][w] = min(take, not_take);
            }
        }

        return (dp[n - 1][amount] >= INF ? -1 : dp[n - 1][amount]);
    }
};