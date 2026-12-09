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
    // void postorder(TreeNode* root,vector<int> &ans){
    //     if(root==NULL){
    //         return;
    //     }
    //     postorder(root->left,ans);
    //     postorder(root->right,ans);
    //     ans.push_back(root->val);
    // }
    // vector<int> postorderTraversal(TreeNode* root) {
    //     vector<int> ans;

    //     postorder(root,ans);

    //     return ans;
    // }
    vector<int> postorderTraversal(TreeNode* root) {

        vector<int> ans;
        if (!root)
            return ans;

        stack<TreeNode*> st;
        TreeNode* curr = root;
        TreeNode* prev = NULL;

        while (curr != NULL || !st.empty()) {

            if (curr != NULL) {
                st.push(curr);
                curr = curr->left;
            } else {
                prev = st.top()->right;
                if (prev == NULL) {
                    prev = st.top();
                    st.pop();
                    ans.push_back(prev->val);

                    while (!st.empty() && prev == st.top()->right) {
                        prev = st.top();
                        st.pop();
                        ans.push_back(prev->val);
                    }
                } else {
                    curr = prev;
                }
            }
        }

        return ans;
    }
};