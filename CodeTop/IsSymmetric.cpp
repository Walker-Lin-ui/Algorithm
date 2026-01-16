struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};
//给你一个二叉树的根节点root，检查它是否轴对称。
//用递归解决，p右移时，q左移，p左移时，q右移
class Solution{
public:
    bool check(TreeNode *p, TreeNode *q){
        if (!p && !q)
            return true;
        if (!p || !q)
            return false;
        return p->val == q->val && check(p->left, q->right) && check(p->right, q->left);
    }

    bool isSymmetric(TreeNode *root){
        return check(root->left, root->right);
    }
};