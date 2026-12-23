// week16-4.cpp 學習計畫 Binary Tree 第4題
// LeetCode 226. Invert Binary Tree
class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        // 概念是對的，把右邊左邊，把左邊放右邊
        // 錯誤寫法1: 因為複製「覆蓋掉」左邊
        //root->left = root->right; (不能直接這樣寫)
        //root->right = root->left; (會被壞原本的資料結構)

        // 概念是對的：先準備兩個孩子，把原本兩個孩子備份好，再互相交換上
        // 錯誤寫法2: 因為下面每一層，都要交換(不能只處理第1層)
        //if (root==nullptr) return nullptr; (也要小心，如果是空的，怎麼辦)
        //TreeNode* left = root->left;
        //TreeNode* right = root->right;
        //root->left = right;
        //root->right = left;

        if(root==nullptr) return nullptr; // 要記得「終止條件 」
        TreeNode * left = invertTree(root->left); // 「函式呼叫函式】
        TreeNode * right = invertTree(root->right); //「函式呼叫函式】
        root->left = right;
        root->right = left;
        return root;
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
