/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        int count =0;
        if(root->val==p->val || root->val==q->val)return root;
        if(p->val > root->val || q->val < root->val) count++;
        if(p->val < root->val || q->val > root->val)count--;
        if(count!=0)return root;
        if(p->val> root->val) return lowestCommonAncestor(root->right,p,q);
        return lowestCommonAncestor(root->left,p,q);
    }
};