class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        int curr, prev, prev2;
        prev2 = 0;
        prev = nums[0];

        for (int i = 1; i < n; i++) {

            int pick = nums[i];
            if (i > 1)
                pick += prev2;

            int not_pick = 0 + prev;

            curr = max(pick, not_pick);
            prev2 = prev;
            prev = curr;
        }

        return prev;
    }
};