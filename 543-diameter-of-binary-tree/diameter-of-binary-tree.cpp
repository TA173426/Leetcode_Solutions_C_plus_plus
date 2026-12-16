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

    int traverse(TreeNode* root,int & maxi ){
        if(root==nullptr)return -1;
        int left = traverse(root->left,maxi)+1;
        int right = traverse(root->right,maxi)+1;
        maxi = max(maxi,left+right);
        int biggest = max(left , right);
        return biggest; 
    }

    int diameterOfBinaryTree(TreeNode* root) {
       int maxi = 0;
       traverse(root,maxi);
       return maxi;
    }
};