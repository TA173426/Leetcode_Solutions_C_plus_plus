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

    void traverse(TreeNode * root, vector<vector<int>> & ans,int target , vector<int>temp){
        if(root==nullptr)return;
        if(root->left==nullptr && root->right==nullptr){
            if(target==root->val){
                temp.push_back(root->val);
            ans.push_back(temp);
            return;
            }
            return;
        }
        temp.push_back(root->val);
        target -=root->val;
        traverse(root->left, ans,target,temp);
        traverse(root->right, ans,target,temp);

    }

    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<vector<int>> ans;
        vector<int> temp;
        traverse(root,ans,targetSum,temp);
        return ans;
    }
};