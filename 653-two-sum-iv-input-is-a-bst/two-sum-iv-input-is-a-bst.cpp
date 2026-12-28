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

    void extract(TreeNode * root,vector<int>& ans ){
        if(root==nullptr)return ;
        extract(root->left,ans);
        ans.push_back(root->val);
        extract(root->right,ans);
    }

    bool findTarget(TreeNode* root, int k) {
        vector<int> ans;
        if(ans.size()==1)return 0;
        extract(root,ans);
        for(int i = 0;i<ans.size()-1;i++){
            int low = i+1 , high = ans.size()-1;
            int target = k- ans[i];
            while(low<=high){
                int mid = low + (high-low)/2;
                if(ans[mid]==target){
                    return 1;
                    break;
                }
                else if( ans[mid]>target)high = mid-1;
                else low = mid+1;
            }
        }
        return 0;
    }
};