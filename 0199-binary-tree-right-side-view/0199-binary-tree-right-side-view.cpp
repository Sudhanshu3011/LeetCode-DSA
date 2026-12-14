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
    vector<int> rightSideView(TreeNode* root) {

        vector<int> ans;

        if (root == NULL)
            return ans;

        queue<pair<TreeNode*, int>> q;
        map<int, int> mpp;

        q.push({root, 0});

        while (!q.empty()) {
            auto it = q.front();
            q.pop();

            TreeNode* temp = it.first;
            int h_lvl = it.second;

            mpp[h_lvl] = temp->val;

            if (temp->left)
                q.push({temp->left, h_lvl + 1});
            if (temp->right)
                q.push({temp->right, h_lvl + 1});
        }

        for (auto it : mpp) {
            ans.push_back(it.second);
        }

        return ans;
    }
};