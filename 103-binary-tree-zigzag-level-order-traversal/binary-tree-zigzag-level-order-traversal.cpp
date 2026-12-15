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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
         if(!root)return {};
        stack<TreeNode*> q1;
        q1.push(root);
        vector<vector<int>> ans;
            int j =1;
        while(!q1.empty()){
            vector<int> vec;
            int size = q1.size();
            stack<TreeNode*>q2;
            for(int i =0;i<size;i++){
                TreeNode* temp = q1.top();
                q1.pop();
                if(j%2!=0){
                    if(temp->left) q2.push(temp->left);
                    if(temp->right) q2.push(temp->right);}
                else {
                    if(temp->right) q2.push(temp->right);
                    if(temp->left) q2.push(temp->left);
                }
                vec.push_back(temp->val);
            }
            j++;
            q1=q2;
        ans.push_back(vec);
        }
        return ans;
    }
};