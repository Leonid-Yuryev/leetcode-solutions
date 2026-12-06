class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if (root == nullptr)
            return nullptr;

        if (root == p || root == q)
            return root;

        if (find(root->left, p) && find(root->right, q))
            return root;

        if (find(root->left, q) && find(root->right, p))
            return root;

        if (find(root->left, p) && find(root->left, q))
            return lowestCommonAncestor(root->left, p, q);
        return lowestCommonAncestor(root->right, p, q);
    }

private:
    bool find(TreeNode* root, TreeNode* e) {
        if (root == nullptr)
            return false;

        if (root == e)
            return true;

        if (root->left == nullptr)
            return find(root->right, e);

        if (root->right == nullptr)
            return find(root->left, e);

        return find(root->left, e) || find(root->right, e);
    }
};
