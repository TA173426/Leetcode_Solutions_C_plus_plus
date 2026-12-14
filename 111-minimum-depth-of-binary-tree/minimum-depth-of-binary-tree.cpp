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

    void traverse(TreeNode* root,int & mini ,int x=0){
            if((mini-1)<x)return;
            if(root==nullptr){
                return;
            }
            if(root->right==nullptr && root->left==nullptr){
                mini = min(x+1,mini);
                return;
            }
            
        traverse(root->left,mini,x+1);
        traverse(root->right,mini,x+1);
    }

    int minDepth(TreeNode* root) {
        if(root==nullptr)return 0;
        int mini=INT_MAX;
        traverse(root,mini);
        return mini;
    }
};