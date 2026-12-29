class Solution {
public:

    void ways(vector<int>& nums,int & count,int target,int sum,int index){
      if(index==nums.size()){
        if(abs(sum)==0 && abs(target)==0)count+=2;
        else if(abs(sum)==abs(target))count++;
        return;
      }
      ways(nums,count,target,sum+nums[index],index+1);
      ways(nums,count,target,sum-nums[index],index+1);
    }

    int findTargetSumWays(vector<int>& nums, int target) {
        int count=0;
        ways(nums,count,target,nums[0],1);
        return count;
    }
};