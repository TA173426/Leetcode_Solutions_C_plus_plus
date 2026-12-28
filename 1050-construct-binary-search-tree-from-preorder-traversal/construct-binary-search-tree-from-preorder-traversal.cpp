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

    TreeNode* build(vector<int>& preorder,int & index,int low = 0,int high = 1001){
        if(index == preorder.size())return nullptr;
        int val = preorder[index];
        if(val<=low || val>=high)return nullptr;
        index++;
        TreeNode * root = new TreeNode(val);
        root->left = build(preorder,index,low,val);
        root->right = build(preorder,index,val,high);
        return root;
    }

    TreeNode* bstFromPreorder(vector<int>& preorder) {
        int index =0;
        return build(preorder,index);
    }
};