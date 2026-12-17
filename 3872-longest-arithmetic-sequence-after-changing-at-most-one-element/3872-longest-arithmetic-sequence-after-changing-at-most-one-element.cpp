class Solution {
public:
    int longestArithmetic(vector<int>& nums) {

        int n = nums.size();

        if (n <= 2)
            return n;

        vector<int> prefix(n, 2);
        vector<int> suffix(n, 2);

        prefix[0] = 1;
        suffix[n - 1] = 1;

        for (int ind = 2; ind <= n - 1; ind++) {
            if ((nums[ind] - nums[ind - 1]) ==
                (nums[ind - 1] - nums[ind - 2])) {

                prefix[ind] = prefix[ind - 1] + 1;
            }
        }
        for (int ind = n - 3; ind >= 0; ind--) {
            if ((nums[ind + 1] - nums[ind]) ==
                (nums[ind + 2] - nums[ind + 1])) {

                suffix[ind] = suffix[ind + 1] + 1;
            }
        }

        int max_seq = max(suffix[1] + 1, prefix[n - 2] + 1);

        for (int i = 1; i < n - 1; i++) {
            max_seq = max({max_seq, prefix[i - 1] + 1, suffix[i + 1] + 1});

            long long gap = 1LL * nums[i + 1] - nums[i - 1];
            if (gap % 2 == 0) {
                long long step = gap / 2;
                int curr_seq = 3;

                if (i - 2 >= 0 && (nums[i - 1] - nums[i - 2]) == step)
                    curr_seq += prefix[i - 1] - 1;
                if (i + 2 <= n - 1 && (nums[i + 2] - nums[i + 1]) == step)
                    curr_seq += suffix[i + 1] - 1;
                max_seq = max(max_seq, curr_seq);
            }
        }

        return max_seq;
    }
};