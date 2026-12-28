class Solution {
public:

    int calculate(vector<int>& nums,int start , int end ){
        int pre= 0,curr = 0;
        for(int i = start;i<=end;i++){
            int p = nums[i]+ curr;
            int np = pre;
            int prev2 = max(p,np);
            curr = pre;
            pre = prev2;
        }
        return pre;
    }

    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n==1)return nums[0];
        int case1 = calculate(nums,0,n-2);
        int case2 = calculate(nums,1,n-1);
        return max(case1,case2);
    }
};