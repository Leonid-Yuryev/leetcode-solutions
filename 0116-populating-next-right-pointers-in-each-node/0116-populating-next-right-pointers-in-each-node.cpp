class Solution {
public:
    Node* connect(Node* root) {
        if (root == nullptr)
            return root;

        if (root->right != nullptr)
            root->left->next = root->right;

        if (root->next != nullptr && root->right != nullptr)
                root->right->next = root->next->left;

        
        root->right = connect(root->right);
        root->left = connect(root->left);

        return root;
    }
};