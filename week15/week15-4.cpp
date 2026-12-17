// LeetCode 111. Minimum Depth of Binary Tree
class Solution {
public:
    int minDepth(TreeNode* root) {
        if (root == nullptr) return 0; // 終止條件：空樹深度為 0

        // 關鍵陷阱：若其中一邊為空，必須往有節點的那一邊找，不能直接取 0
        if (root->left == nullptr) return minDepth(root->right) + 1;
        if (root->right == nullptr) return minDepth(root->left) + 1;

        // 左右子樹都存在時，才取較小值 + 1
        return min(minDepth(root->left), minDepth(root->right)) + 1;
    }
};
