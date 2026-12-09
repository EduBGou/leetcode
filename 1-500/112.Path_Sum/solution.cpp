#include <cmath>

using namespace std;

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
    int helper(TreeNode *node, int ac, int &target)
    {
        if (node == nullptr)
            return ac == target;

        int nac = ac + node->val;
        int l = helper(node->left, nac, target);

        if (l == -1)
            return -1;

        int r = helper(node->right, nac, target);

        return -1*(r == -1 || l + r == 2);

    }

    bool hasPathSum(TreeNode *root, int targetSum)
    {
        if (root == nullptr)
            return false;
        return helper(root, 0, targetSum);
    }
};