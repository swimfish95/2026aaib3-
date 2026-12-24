//week16-3.cpp
// LeetCode 94. Binary Tree Inorder Traversal
class Solution {
public:
    void helper(TreeNode* root, vector<int>& ans) {
        if (root == nullptr) return; // 終止條件：遇到空節點就返回

        helper(root->left, ans);     // 1. 左先走左子樹
        ans.push_back(root->val);    // 2. 中記錄當前節點的值
        helper(root->right, ans);    // 3. 右最後走右子樹
    }

    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> ans;
        helper(root, ans);
        return ans;
    }
};
