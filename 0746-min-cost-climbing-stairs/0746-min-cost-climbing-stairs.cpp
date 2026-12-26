class Solution {
public:
    int mincost(int ind, vector<int>& cost, vector<int>& memo) {

        if (ind == 0 || ind == 1)
            return cost[ind];
        if (ind < 0)
            return 0;

        if (memo[ind] != -1)
            return memo[ind];

        int one_step = mincost(ind - 2, cost,memo);

        int two_step = mincost(ind - 1, cost,memo);

        return memo[ind] = cost[ind] + min(one_step, two_step);
    }
    int minCostClimbingStairs(vector<int>& cost) {

        int n = cost.size();
        vector<int> memo(n, -1);

        return min(mincost(n - 1, cost, memo), mincost(n - 2, cost, memo));
    }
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