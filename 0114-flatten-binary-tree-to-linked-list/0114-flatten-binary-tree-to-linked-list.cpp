
class Solution {
public:
    void flatten(TreeNode* root) {
        while (root != nullptr) {
            if (root->left != nullptr) {
                TreeNode* curre = root->right;

                TreeNode* current = root->left;
                while (current->right != nullptr)
                    current = current->right;

                current->right = curre;
                root->right = root->left;
                root->left = nullptr;
            }
            root = root->right;
        }
    }
};
