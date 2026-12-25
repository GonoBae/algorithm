// LeetCode 226 - Invert Binary Tree (Easy)
// https://leetcode.com/problems/invert-binary-tree/
// 학습 날짜: 2026-12-25
// 시간 복잡도: O(n)
// 공간 복잡도: O(h)

struct TreeNode
{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        if(root == nullptr) return nullptr;
        
        TreeNode* leftSide = invertTree(root->right);
        TreeNode* rightSide = invertTree(root->left);
        
        root->left = leftSide;
        root->right = rightSide;
        
        return root;
    }
};