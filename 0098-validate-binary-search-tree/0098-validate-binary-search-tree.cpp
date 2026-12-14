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
    bool isValidBST(TreeNode* root) {
        return validate(root, LONG_MIN, LONG_MAX);
    }

    bool validate(TreeNode* node, long minVal, long maxVal) {
        if (node == NULL)
            return true;

        if (node->val <= minVal || node->val >= maxVal)
            return false;

        return validate(node->left, minVal, node->val) &&
               validate(node->right, node->val, maxVal);
    }
};

// class Solution {
// public:
//     bool isValidBST(TreeNode* root) {
//         if(root==NULL)return false;
//         if (root->left == NULL && root->right == NULL)
//             return true;

//         bool left = true;
//         bool right = true;

//         if (root->left != NULL) {
//             left = (root->val > root->left->val) && isValidBST(root->left);
//         }
//         if (root->right != NULL) {
//             right = (root->val < root->right->val) &&
//             isValidBST(root->right);
//         }

//         return left && right;
//     }
// };
