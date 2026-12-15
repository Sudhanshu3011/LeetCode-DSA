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
    TreeNode* buildTreerecur(TreeNode* root, vector<int>& preorder,
                             int pre_start, int pre_end, vector<int>& inorder,
                             int in_start, int in_end,
                             map<int, int> &inorder_map) {

        if (pre_start > pre_end || in_start > in_end)
            return NULL;

        TreeNode* node = new TreeNode(preorder[pre_start]);

        int ind_root = inorder_map[node->val];
        int nums_left = ind_root - in_start;

        node->left =
            buildTreerecur(node, preorder, pre_start + 1, pre_start + nums_left,
                           inorder, in_start, ind_root - 1, inorder_map);
        node->right =
            buildTreerecur(node, preorder, pre_start + nums_left + 1, pre_end,
                           inorder, ind_root + 1, in_end, inorder_map);

        return node;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        map<int, int> mpp;
        TreeNode* root;

        for(int i=0;i<inorder.size();i++){
            mpp[inorder[i]] = i;
        }
        root=buildTreerecur(root,preorder,0,preorder.size()-1,inorder,0,inorder.size()-1,mpp);

        return root;
    }
};