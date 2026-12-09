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
    int minDepth(TreeNode *root)
    {
        if (root == nullptr)
            return 0;
            
        auto left = minDepth(root->left) + 1;
        auto right = minDepth(root->right) + 1;

        if (left == 1 && right == 1)
            return 1;
        else if (left > 1 && right > 1)
            return min(left, right);
        return max(left, right);
    }
};