class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        if (root == nullptr)
            return {};

        queue<TreeNode*> nodeQueue;
        addChildren(root, nodeQueue);

        vector<vector<int>> result = { { root->val } };

        while (!nodeQueue.empty()) {
            vector<int> level;
            int levelSize = nodeQueue.size();

            while (levelSize > 0) {
                TreeNode* current = nodeQueue.front();

                level.push_back(current->val);
                addChildren(current, nodeQueue);

                nodeQueue.pop();
                --levelSize;
            }

            result.push_back(level);
        }

        return result;
    }

private:
    void addChildren(TreeNode* node, queue<TreeNode*>& nodes) {
        if (node->left != nullptr)
            nodes.push(node->left);

        if (node->right != nullptr)
            nodes.push(node->right);
    }
};