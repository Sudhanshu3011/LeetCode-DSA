class Solution {
public:
    void csum(vector<vector<int>>& ans, const vector<int>& candidates,
              vector<int>& temp, int ind, int target) {
        if (target == 0) {
            ans.push_back(temp);
            return;
        }

        for (int i = ind; i < candidates.size(); i++) {
            if (target < candidates[i]) {
                break;
            }

            temp.push_back(candidates[i]);
            csum(ans, candidates, temp, i, target - candidates[i]);
            temp.pop_back();
        }
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> temp;

        sort(candidates.begin(), candidates.end());
        csum(ans, candidates, temp, 0, target);

        return ans;
    }
    // void csum(vector<vector<int>> &ans,vector<int>
    // candidates,vector<int>&temp,int ind,int sum)
    // {
    //     if(sum==0)
    //     {
    //         ans.push_back(temp);
    //         return;
    //     }

    //     if(ind >= candidates.size() || sum < 0) {
    //         return;
    //     }

    //     temp.push_back(candidates[ind]);
    //     csum(ans,candidates,temp,ind,sum-candidates[ind]);
    //     temp.pop_back();

    //     csum(ans,candidates,temp,ind+1,sum);

    // }
};
