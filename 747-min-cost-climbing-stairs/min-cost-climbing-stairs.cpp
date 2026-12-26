class Solution {
public:

    int solve(vector<int>& cost, vector<int>& dp, int n){
        if(n<=1)return 0;

        if(dp[n]!=-1)return dp[n];

        return dp[n]= min(solve(cost,dp,n-1)+cost[n-1],solve(cost,dp,n-2)+cost[n-2]);
    }

    int minCostClimbingStairs(vector<int>& cost) {
        
        vector<int> dp(cost.size()+1,-1);
        int ans =solve(cost,dp,cost.size());
        return ans;
    }
};