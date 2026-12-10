/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
public:
    // With Extra Space
    void path(TreeNode* root, TreeNode* ele, vector<int>& path) {

        stack<TreeNode*> st;
        st.push(root);

        while (!st.empty()) {

            TreeNode* current = st.top();
            st.pop();
            if (current->val == ele->val) {
                path.push_back(current->val);
                return;
            } else if (current->val < ele->val) {
                path.push_back(current->val);
                st.push(current->right);
            } else {
                path.push_back(current->val);
                st.push(current->left);
            }
        }
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {

        vector<int> path_p, path_q;
        path(root, p, path_p);
        path(root, q, path_q);

        int lca_val = -1;
        int n = min(path_p.size(), path_q.size());

        for (int i = 0; i < n; i++) {

            if (path_p[i] != path_q[i]) {
                break;
            }
            lca_val = path_p[i];
        }

        TreeNode* lca_node = new TreeNode(lca_val);

        return lca_node;
    }

    // W/o extra space recursive way
    //  TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q)
    //  {
    //      if (root == NULL || root == p || root == q)
    //          return root;

    //     TreeNode* left = lowestCommonAncestor(root->left, p, q);
    //     TreeNode* right = lowestCommonAncestor(root->right, p, q);

    //     if (left == NULL)
    //         return right;
    //     else if (right == NULL)
    //         return left;
    //     else
    //         return root;
    // }
};