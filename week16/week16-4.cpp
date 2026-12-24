//week16-4.cpp
// LeetCode 226. Invert Binary Tree
class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        if (root == nullptr) return nullptr; // 終止條件：空節點直接回傳

        // 1. 交換目前節點的左右子節點
        swap(root->left, root->right);

        // 2. 遞迴翻轉左子樹與右子樹
        invertTree(root->left);
        invertTree(root->right);

        return root;
    }
};
