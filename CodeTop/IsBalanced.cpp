#include <bits/stdc++.h>
using namespace std;
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};
//给定一个二叉树，判断它是否是平衡二叉树。这道题中的平衡二叉树的定义是：二叉树的每个节点的左右子树的高度差的绝对值不超过1
//用自底向上的递归解决
class Solution{
public:
    int height(TreeNode *root){
        if (root == NULL){
            return 0;
        }
        int leftHeight = height(root->left);
        int rightHeight = height(root->right);
        if (leftHeight == -1 || rightHeight == -1 || abs(leftHeight - rightHeight) > 1){
            return -1;
        }else{
            return max(leftHeight, rightHeight) + 1;
        }
    }

    bool isBalanced(TreeNode *root){
        return height(root) >= 0;
    }
};