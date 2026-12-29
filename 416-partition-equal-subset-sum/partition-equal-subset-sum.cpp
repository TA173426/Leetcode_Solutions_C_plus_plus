class Solution {
public:
    bool canPartition(vector<int>& nums) {
         int sum = 0;
         for(auto a: nums)sum+=a;
         if(sum%2==1)return 0;
          sum = sum/2;
         vector<bool> dp(sum+1,false);
         dp[0]=true;
         for(int i =0;i<nums.size();i++){
            for(int t = sum;t>=nums[i];t--){
                bool take = dp[t-nums[i]];
                bool notTake = dp[t];
                dp[t]= take || notTake; 
            }
         }
         return dp[sum];
    }
};