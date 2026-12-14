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
    int goodNodesrecur(TreeNode* node, int prev_max) {

        if (!node)
            return 0;

        int good = 0;
        if (node->val >= prev_max) {
            good = 1;
            prev_max = node->val;
        }

        return good + goodNodesrecur(node->left, prev_max) +
               goodNodesrecur(node->right, prev_max);
    }
    int goodNodes(TreeNode* root) {

        if (!root)
            return 0;
        return goodNodesrecur(root, root->val);
    }
};