class Solution {
public:
    int maxUncrossedLines(vector<int>& nums1, vector<int>& nums2) {
        int m = nums2.size();
        vector<int>curr(m+1,0);
        vector<int>prev(m+1,0);
        for(int i = 1;i<=nums1.size();i++){
            for(int j =1;j<=m;j++){
                if(nums1[i-1]==nums2[j-1]) curr[j]= 1+prev[j-1];
                else curr[j]= max(curr[j-1],prev[j]);
            }
            prev= curr;
        }
        return curr[m];
    }
};