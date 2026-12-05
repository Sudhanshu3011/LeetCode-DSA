class Solution {
public:
    void csum(vector<vector<int>>& ans, vector<int> candidates,
              vector<int>& temp, int ind, int target) {
        if (target == 0) {
            ans.push_back(temp);
            return;
        }

        if (ind >= candidates.size() || target < 0) {
            return;
        }

        for (int i = ind; i < candidates.size(); i++) {
            if (i > ind && candidates[i] == candidates[i - 1])
                continue;
            if (target < candidates[i]) {
                break;
            }
            temp.push_back(candidates[i]);
            csum(ans, candidates, temp, i + 1, target - candidates[i]);
            temp.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> temp;
        sort(candidates.begin(), candidates.end());
        csum(ans, candidates, temp, 0, target);
        // sort(ans.begin(),ans.end());

        return ans;
    }
};