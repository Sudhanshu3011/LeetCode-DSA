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
    bool issame(TreeNode* root1, TreeNode* root2) {

        if (root1 == NULL || root2 == NULL) {
            return (root1 == root2);
        }

        return (root1->val == root2->val && issame(root1->left, root2->left) &&
                issame(root1->right, root2->right));
    }
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {

        stack<TreeNode*> st;

        st.push(root);

        while (!st.empty()) {

            TreeNode* curr_node = st.top();
            st.pop();

            if (curr_node->val == subRoot->val && issame(curr_node, subRoot)) {
                return true;
            }

            if (curr_node->right != NULL) {
                st.push(curr_node->right);
            }
            if (curr_node->left !=NULL) {
                st.push(curr_node->left);
            }
        }
        return false;
    }
};