class Solution {
public:
    // Optimised
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        int onestep, twostep;

        onestep = cost[1];
        twostep = cost[0];

        for (int i = 2; i < n; i++) {
            int curr = cost[i] + min(onestep, twostep);
            twostep = onestep;
            onestep = curr;
        }

        return min(onestep, twostep);
    }

    // Tabulization
    // int minCostClimbingStairs(vector<int>& cost) {
    //     int n = cost.size();
    //     vector<int> dp(n, -1);

    //     dp[0] = cost[0];
    //     dp[1] = cost[1];

    //     for (int i = 2; i < n; i++) {
    //         dp[i] = cost[i] + min(dp[i - 2], dp[i - 1]);
    //     }

    //     return min(dp[n - 1], dp[n - 2]);
    // }

    // memoization
    // int mincost(int ind, vector<int>& cost, vector<int>& memo) {

    //     if (ind == 0 || ind == 1)
    //         return cost[ind];
    //     if (ind < 0)
    //         return 0;

    //     if (memo[ind] != -1)
    //         return memo[ind];

    //     int one_step = mincost(ind - 2, cost, memo);

    //     int two_step = mincost(ind - 1, cost, memo);

    //     return memo[ind] = cost[ind] + min(one_step, two_step);
    // }
    // int minCostClimbingStairs(vector<int>& cost) {

    //     int n = cost.size();
    //     vector<int> memo(n, -1);

    //     return min(mincost(n - 1, cost, memo), mincost(n - 2, cost, memo));
    // }

    // reccursion
    // int mincost(int ind, vector<int>& cost) {

    //     if (ind == 0 || ind == 1)
    //         return cost[ind];
    //     if (ind < 0)
    //         return 0;

    //     int one_step = mincost(ind - 2, cost);

    //     int two_step = mincost(ind - 1, cost);

    //     return cost[ind] + min(one_step, two_step);
    // }
    // int minCostClimbingStairs(vector<int>& cost) {

    //     int n = cost.size();

    //     return min(mincost(n - 1, cost), mincost(n - 2, cost));
    // }
};