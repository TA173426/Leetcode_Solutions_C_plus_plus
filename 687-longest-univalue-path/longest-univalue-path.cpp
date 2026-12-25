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
class Solution {
public:

    int solve(TreeNode* root, int & maxi){
        if(root==nullptr)return 0;
        int left = solve(root->left,maxi);
        int right = solve(root->right,maxi);
        int total = 0;
        if(root->left!=nullptr && root->val == root->left->val)total+=left;
        else left = 0;
        if(root->right!=nullptr && root->val == root->right->val)total+=right;
        else right =0;
        maxi = max(maxi,1+total);
        return 1+ max(left,right);
    }

    int longestUnivaluePath(TreeNode* root) {
        if(!root)return 0;
        int maxi = 0;
        solve(root,maxi);
        return maxi-1;
    }
};