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
    void helper(TreeNode *node, vector<int> &vec)
    {
        if (node == nullptr)
            return;

        if (node->left == nullptr && node->right == nullptr)
        {
            vec.push_back(node->val);
            return;
        }

        helper(node->left, vec);
        helper(node->right, vec);
    }

    bool leafSimilar(TreeNode *root1, TreeNode *root2)
    {
        vector<int> leaf1 = {};
        vector<int> leaf2 = {};

        helper(root1, leaf1);
        helper(root2, leaf2);

        return leaf1 == leaf2;
    }
};