// week15-3.cpp 付費隱藏的學習計畫 Binary Tree
// LeetCode 104.Maximum Depth of Binary Tree
// 找到 tree 的長度

class Solution {
public:
    // 可用 "函式呼叫函式" 來解這題, 每次只處理一個 node
    int maxDepth(TreeNode* root) {
        if (root == nullptr) return 0;  // 連我自己都沒有
        // 左邊沒有人, 右邊沒有人, 只有我自己 return 1
        if (root->left == nullptr && root->right == nullptr) return 1;
        int left = maxDepth(root->left), right = maxDepth(root->right);
        return max(left, right) + 1;    // 左右都 "函式呼叫函式" 找最大的數，再加上我自己一層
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
