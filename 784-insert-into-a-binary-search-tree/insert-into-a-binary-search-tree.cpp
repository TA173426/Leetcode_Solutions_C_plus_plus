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
       void insertnode(TreeNode*root,TreeNode*parent,int val){
            if(!root){
                TreeNode* temp = new TreeNode(val);
                if(val>parent->val)parent->right=temp;
                else parent->left = temp;
                return;
            }
            if(root->val>val)insertnode(root->left,root,val);
            else insertnode(root->right,root,val);

        }
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        if(!root){TreeNode* temp = new TreeNode(val);return temp;}
        TreeNode* temp = root;
        insertnode(temp,root,val);
        return root;
    }
};