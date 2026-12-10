
// Definition for a binary tree node.
struct TreeNode
{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution
{
public:
    void helper(TreeNode *node, TreeNode *newNode)
    {
        if (node == nullptr)
            return;

        if (node->left != nullptr)
            newNode->right = new TreeNode(node->left->val);

        if (node->right != nullptr)
            newNode->left = new TreeNode(node->right->val);

        helper(node->left, newNode->right);
        helper(node->right, newNode->left);
    }

    TreeNode *invertTree(TreeNode *root)
    {
        if (root == nullptr)
            return nullptr;

        TreeNode *newRoot = new TreeNode(root->val);
        helper(root, newRoot);
        return newRoot;
    }
};