// LeetCode 104. Maximum Depth of Binary Tree
class Solution {
public:
    int maxDepth(TreeNode* root) {
        if (root == nullptr) return 0; // 終止條件：遇到空節點，深度為 0

        int leftDepth = maxDepth(root->left);   // 遞迴計算左子樹的最大深度
        int rightDepth = maxDepth(root->right); // 遞迴計算右子樹的最大深度

        // 整棵樹的深度 = 左右子樹中較深的那一邊 + 根節點本身這一層 (1)
        return max(leftDepth, rightDepth) + 1;
    }
};
