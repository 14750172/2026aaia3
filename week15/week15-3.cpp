//  week15-3.cpp 隱藏學習計畫 Binary tree 第1題
// LeetCode 104. Maximum Depth of Binary Tree
class Solution {
public:
    int maxDepth(TreeNode* root) {
        // 全部都沒有，深度是0層
        if (root==nullptr) return 0;
        // 沒有左邊繳交、沒有右邊繳交 深度是一層
        if (root->left==nullptr && root->right==nullptr) return 1;
        int left = maxDepth(root->left), right = maxDepth(root->right);
        // 左邊小孩的深度 右邊小孩的深度，找最大的那個小孩
        return max(left,right)+1; // 再加上我這一層，就是全部的深度
    }
};

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
