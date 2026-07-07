class Solution {
public:
    int maxJump(vector<int>& stones) {

        int ans = stones[1] - stones[0];

        for (int i = 2; i < stones.size(); i++) {

            // forward and backward both jump length both calculated with this
            ans = max(ans, stones[i] - stones[i - 2]);
        }

        return ans;
    }
};