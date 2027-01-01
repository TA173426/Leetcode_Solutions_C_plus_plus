class Solution {
public:
    // spaced optimized tabulation method
    int longestCommonSubsequence(string text1, string text2) {
        int j = text2.size();
        vector<int>curr(j+1,0);
        vector<int>prev(j+1,0);
        for(int n = 1;n<=text1.size();n++){
            for(int m =1;m<=j;m++){
                if(text1[n-1]==text2[m-1]){
                    curr[m]= 1 + prev[m-1];
                }
                else curr[m]= max(prev[m],curr[m-1]);
            }
            prev = curr;
            
        }
        return curr[j];
    }
};

/*
//Tabulation method
class Solution {
public:

    int longestCommonSubsequence(string text1, string text2) {
        int i = text1.size();
        int j = text2.size();
        vector<vector<int>>dp(i+1,vector<int>(j+1,0));
        for(int n = 1;n<=i;n++){
            for(int m =1;m<=j;m++){
                if(text1[n-1]==text2[m-1]){
                    dp[n][m]= 1 + dp[n-1][m-1];
                }
                else dp[n][m]= max(dp[n-1][m],dp[n][m-1]);
            }
        }
        return dp[i][j];
    }
};
*/


/*
// memoization method;
class Solution {
public:

    int solve(int i,int j,string &t1,string &t2,vector<vector<int>>&dp){
        int sum=0;
        if(i<0 || j<0)return 0;
        if(dp[i][j]!=-1)return dp[i][j];
        if(t1[i]==t2[j]){return dp[i][j]=1+solve(i-1,j-1,t1,t2,dp);}
        int opt1= solve(i-1,j,t1,t2,dp);
        int opt2= solve(i,j-1,t1,t2,dp);
        return dp[i][j]=max(opt1,opt2);
    }

    int longestCommonSubsequence(string text1, string text2) {
        int i = text1.size();
        int j = text2.size();
        vector<vector<int>>dp(i,vector<int>(j,-1));
        return solve(i-1,j-1,text1,text2,dp);
    }
}; */