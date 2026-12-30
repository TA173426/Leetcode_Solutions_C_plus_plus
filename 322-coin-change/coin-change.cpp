class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        if(amount==0)return 0;
        vector<int>dp(amount+1,10001);
        dp[0]=0;
        for(int i =0;i<coins.size();i++){
            for(int a=coins[i];a<=amount;a++){
             int take = dp[a];
             int notTake = 1+dp[a-coins[i]];
             dp[a]=min(take,notTake);   
            }
        }
        if(dp[amount]==10001)return -1;
        return dp[amount];
    }
};