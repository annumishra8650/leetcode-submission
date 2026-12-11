
class Solution {
public:

    bool check(TreeNode* left, TreeNode* right) {

        // Both nodes are NULL
        if (left == NULL && right == NULL) {
            return true;
        }

        // Only one node is NULL
        if (left == NULL || right == NULL) {
            return false;
        }

        // Values must be equal
        if (left->val != right->val) {
            return false;
        }

        // Compare opposite children
        return check(left->left, right->right) &&
               check(left->right, right->left);
    }

    bool isSymmetric(TreeNode* root) {

        if (root == NULL) {
            return true;
        }

        return check(root->left, root->right);
    }
};
