class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {

        int n = nums.size();
        vector<int> duplicate;
        if (n == 0)
            return duplicate;
        int correct_ind, i = 0;

        while (i < n) {
            correct_ind = nums[i] - 1;

            if (nums[i] != nums[correct_ind]) {
                swap(nums[i], nums[correct_ind]);
            } else {
                i++;
            }
        }

        for (int i = 0; i < n; i++) {
            if (nums[i] != i + 1) {
                duplicate.push_back(nums[i]);
            }
        }

        return duplicate;
    }
};