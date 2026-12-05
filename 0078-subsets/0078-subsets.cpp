class Solution {
public:
   void subseq(vector<vector<int>>& ans, const vector<int>& nums, vector<int>& temp, int ind) {
        if (ind == nums.size()) { 
            ans.push_back(temp);
            return;
        }

        
        temp.push_back(nums[ind]);
        subseq(ans, nums, temp, ind + 1);

        
        temp.pop_back();
        subseq(ans, nums, temp, ind + 1);
    }
    
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> temp;
        subseq(ans, nums, temp, 0);
        return ans;
    }
};
