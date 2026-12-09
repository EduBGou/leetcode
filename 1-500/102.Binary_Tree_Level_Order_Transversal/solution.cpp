#include <vector>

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
    void helper(TreeNode *node, vector<vector<int>> &res, int level)
    {
        if (node == nullptr)
            return;

        if (res.size() <= level)
            res.push_back({});

        res[level].push_back(node->val);

        helper(node->left, res, level + 1);
        helper(node->right, res, level + 1);
    }

    vector<vector<int>> levelOrder(TreeNode *root)
    {
        vector<vector<int>> res;
        if (root != nullptr)
            helper(root, res, 0);
        return res;
    }
};