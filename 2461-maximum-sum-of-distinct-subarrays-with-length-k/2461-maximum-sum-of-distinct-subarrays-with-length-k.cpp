class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        unordered_map<int,int> mpp;
        long long sum = 0, maxSum = 0;
        int left = 0;

        for (int right = 0; right < nums.size(); right++) {
            mpp[nums[right]]++;
            sum += nums[right];

            if (right - left + 1 > k) {
                mpp[nums[left]]--;
                sum -= nums[left];

                if (mpp[nums[left]] == 0)
                    mpp.erase(nums[left]);

                left++;
            }

            if (right - left + 1 == k && mpp.size() == k) {
                maxSum = max(maxSum, sum);
            }
        }

        return maxSum;
    }
};