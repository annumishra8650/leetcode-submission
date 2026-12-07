/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {

        // Base case
        if (root == NULL) {
            return NULL;
        }

        // Swap left and right children
        swap(root->left, root->right);

        // Recursively invert left subtree
        invertTree(root->left);

        // Recursively invert right subtree
        invertTree(root->right);

        return root;
    }
};
