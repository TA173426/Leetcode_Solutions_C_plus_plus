class Solution {
public:
    int minDeletion(string s, int k) {
       vector<int>ans(26,0);
       int result =0;
        for(auto a : s){
            ans[a-'a']+=1;
            
        }
        sort(ans.begin(),ans.end(),greater<>());
        for(int i =k;i<26;i++){
            if(ans[i]==0)break;
            result += ans[i];
        }
        return result;
    }
};