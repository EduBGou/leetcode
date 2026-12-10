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
    int helper(TreeNode *node, int &k)
    {
        if (node == nullptr)
            return -1;

        auto left = helper(node->left, k);
        if (left != -1)
            return left;

        k--;
        if (k == 0)
            return node->val;

        auto right = helper(node->right, k);
        if (right != -1)
            return right;

        return -1;
    }

    int kthSmallest(TreeNode *root, int k)
    {
        return helper(root, k);
    }
};