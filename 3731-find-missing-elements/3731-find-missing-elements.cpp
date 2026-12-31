class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {

        int maxi = nums[0], mini = nums[0], n = nums.size();

        for (int i = 1; i < n; i++) {
            maxi = max(maxi, nums[i]);
            mini = min(mini, nums[i]);
        }

        int siz = maxi - mini + 1;
        vector<int> range(siz, 0);
        vector<int> ans;

        for (int i = 0; i < n; i++) {
            range[nums[i] - mini] = 1;
        }

        for (int i = 0; i < siz; i++) {
            if (range[i] == 0)
                ans.push_back(i+mini);
        }

        return ans;
    }
};