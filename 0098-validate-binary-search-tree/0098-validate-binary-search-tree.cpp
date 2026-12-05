class Solution {
public:
    bool isValidBST(TreeNode* root) {
        return validateBST(root, LLONG_MIN, LLONG_MAX);
    }

private:
    bool validateBST(TreeNode* root, long long min, long long max) {
        if (root == nullptr)
            return true;

        if (root->val <= min || root->val >= max)
            return false;

        return validateBST(root->left, min, root->val) &&
            validateBST(root->right, root->val, max);
    }
};