class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int maxlen = 0, len = 0;
        int left = 0, right = 0, zero = 0;

        while (right < nums.size()) {

            if (nums[right] == 0) {
                zero++;
            }
            if (zero > k) {
                if (nums[left] == 0) {
                    zero--;
                }
                left++;
            }
            if (zero <= k) {
                len = right - left + 1;

                maxlen = max(maxlen, len);
            }
            right++;
        }

        return maxlen;
    }
};