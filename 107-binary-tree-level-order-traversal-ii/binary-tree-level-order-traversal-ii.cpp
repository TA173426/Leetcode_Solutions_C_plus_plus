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
    vector<vector<int>> levelOrderBottom(TreeNode* root) {
         if(!root)return {};
        queue<TreeNode*> q1;
        q1.push(root);
        vector<vector<int>> ans;
        while(!q1.empty()){
            vector<int> vec;
            int size = q1.size();
            for(int i =0;i<size;i++){
                TreeNode* temp = q1.front();
                q1.pop();
                if(temp->left) q1.push(temp->left);
                if(temp->right) q1.push(temp->right);
                vec.push_back(temp->val);
            }
        ans.push_back(vec);
        }

        reverse(ans.begin(),ans.end());
        return ans;
    }
};