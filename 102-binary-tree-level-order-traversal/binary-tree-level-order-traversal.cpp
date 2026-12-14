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
    vector<vector<int>> levelOrder(TreeNode* root) {
        if(!root)return {};
        queue<TreeNode*> q1;
        q1.push(root);
        vector<vector<int>> ans;
        while(!q1.empty()){
            vector<int> vec;
            queue<TreeNode*> q2;
            while(!q1.empty()){
                TreeNode* temp = q1.front();
                q1.pop();
                if(temp->left){
                    q2.push(temp->left);
                }
                if(temp->right){
                    q2.push(temp->right);
                }
                vec.push_back(temp->val);
            }
            ans.push_back(vec);
            q1=q2;
        }
        return ans;
    }
};