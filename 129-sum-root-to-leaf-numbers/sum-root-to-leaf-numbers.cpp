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

    void sum(TreeNode* root,long long &ans,long long s=0){
        if(root==nullptr )return;
        if(root->left==nullptr && root->right==nullptr){
            s= s*10 + root->val;
            ans+=s;
        }
        s = s*10 + root->val; 
        sum(root->left,ans,s);
        sum(root->right,ans,s);
    }

    int sumNumbers(TreeNode* root) {
        long long ans = 0;
        sum(root,ans);
        return ans;
    }
};