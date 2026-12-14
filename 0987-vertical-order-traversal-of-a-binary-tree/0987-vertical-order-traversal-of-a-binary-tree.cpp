/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    vector<vector<int>> verticalTraversal(TreeNode* root) {

        vector<vector<int>> ans;
        queue<pair<TreeNode*, pair<int, int>>> ds;
        map<int, map<int, multiset<int>>> nodes;

        ds.push({root, {0, 0}});

        while (!ds.empty()) {
            auto el = ds.front();
            ds.pop();

            TreeNode* temp = el.first;
            int v_level = el.second.first;
            int h_level = el.second.second;

            nodes[v_level][h_level].insert(temp->val);

            if (temp->left) {
                ds.push({temp->left, {v_level - 1, h_level + 1}});
            }
            if (temp->right) {
                ds.push({temp->right, {v_level + 1, h_level + 1}});
            }
        }

        for (auto ele : nodes) {
            vector<int> level;
            for (auto val : ele.second) {
                level.insert(level.end(), val.second.begin(), val.second.end());
            }
            ans.push_back(level);
        }

        return ans;
    }
};
