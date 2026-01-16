#include <bits/stdc++.h>
using namespace std;
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
};
//用递归找到该树中两个指定节点的最近公共祖先（一个节点也可以是它自己的祖先）
class Solution{//从底向上的层序遍历 保证最近
public:
    TreeNode *ans;
    bool dfs(TreeNode *root, TreeNode *p, TreeNode *q){
        if (root == nullptr)
            return false;
        bool lson = dfs(root->left, p, q);
        bool rson = dfs(root->right, p, q);
        if ((lson && rson) || ((root->val == p->val || root->val == q->val) && (lson || rson))){
            ans = root; //满足此条件即为最近公共祖先
        }
        return lson || rson || (root->val == p->val || root->val == q->val);//左右子节点含p/q或本身是p/q
    }
    TreeNode *lowestCommonAncestor(TreeNode *root, TreeNode *p, TreeNode *q){
        dfs(root, p, q);
        return ans;
    }
};