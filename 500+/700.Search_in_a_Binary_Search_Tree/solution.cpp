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
    TreeNode *searchFromNode(TreeNode *node, int const &val)
    {
        if (node == nullptr)
            return nullptr;

        if (node->val == val)
            return node;

        if (val < node->val)
            return searchFromNode(node->left, val);

        return searchFromNode(node->right, val);
    }

    TreeNode *searchBST(TreeNode *root, int val)
    {
        return searchFromNode(root, val);
    }
};