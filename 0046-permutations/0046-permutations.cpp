class Solution {
public:
    void permutation(vector<vector<int>>& ans, vector<int> nums,
                     vector<int>& temp, vector<bool>& included) {
        if (temp.size() == nums.size()) {
            ans.push_back(temp);
            return;
        }

        for (int i = 0; i < nums.size(); i++) {
            if (!included[i]) {
                included[i] = true;
                temp.push_back(nums[i]);
                permutation(ans, nums, temp, included);
                temp.pop_back();
                included[i] = false;
            }
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {

        vector<bool> included(nums.size(), false);
        vector<vector<int>> ans;
        vector<int> temp;

        permutation(ans, nums, temp, included);

        return ans;
    }
};