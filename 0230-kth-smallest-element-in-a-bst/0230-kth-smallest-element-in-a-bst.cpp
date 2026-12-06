class Solution {
public:
    int kthSmallest(TreeNode* root, int& k) {
        if (root == nullptr)
            return -1;

        int val = kthSmallest(root->left, k);
        if (k == 0)
            return val;

        --k;
        if (k == 0)
            return root->val;

        return kthSmallest(root->right, k);
    }
};
