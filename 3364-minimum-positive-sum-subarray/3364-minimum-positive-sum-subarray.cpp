class Solution {
public:
    int minimumSumSubarray(vector<int>& nums, int l, int r) {
        int minsum = INT_MAX;
        int len = nums.size();

        for (int left = 0; left < len; left++) {
            int currsum = 0;
            for (int right = left; right < len; right++) {

                currsum += nums[right];
                int currlen = right - left + 1;
                if (currlen > r)
                    break;

                if (currlen >= l && currsum > 0) {
                    minsum = min(minsum, currsum);
                }
            }
        }

        return (minsum == INT_MAX) ? -1 : minsum;
    }
};