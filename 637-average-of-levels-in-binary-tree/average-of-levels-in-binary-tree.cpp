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
    vector<double> averageOfLevels(TreeNode* root) {
        queue<TreeNode*> q1;
        q1.push(root);
        vector<double> ans;
        while(!q1.empty()){
            vector<double> vec;
            queue<TreeNode*> q2;
            int i =0;double sum=0;
            while(!q1.empty()){
                TreeNode* temp = q1.front();
                q1.pop();
                if(temp->left){
                    q2.push(temp->left);
                }
                if(temp->right){
                    q2.push(temp->right);
                }
                sum+=temp->val;
                i++;
            }
            ans.push_back((sum*1e5)/(i*1e5));
            q1=q2;
        }
        return ans;
    }
};