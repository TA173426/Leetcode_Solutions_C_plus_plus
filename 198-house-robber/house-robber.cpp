class Solution {
public:

    int calculate(vector<int>& nums,int n,vector<int>&dp){
        if(n<0)return 0;
        if(dp[n]!=-1)return dp[n];

        return dp[n] = nums[n] + max(calculate(nums,n-2,dp),calculate(nums,n-3,dp));

    }

    int rob(vector<int>& nums) {
        if(nums.size()==1)return nums[0];
        vector<int> dp(nums.size(),-1);
        int a = calculate(nums,nums.size()-1,dp);
        int b = calculate(nums,nums.size()-2,dp);
        return max(a,b);
    }
};