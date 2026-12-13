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
    int daiTree(TreeNode* root, int& maxi) {
        if (root == NULL)
            return 0;

        int lh = daiTree(root->left, maxi);
        int rh = daiTree(root->right, maxi);
        maxi = max(maxi, (lh + rh));

        return 1 + max(lh, rh);
    }
    int diameterOfBinaryTree(TreeNode* root) {

        int maxi = 0;
        daiTree(root, maxi);
        return maxi;
    }
};