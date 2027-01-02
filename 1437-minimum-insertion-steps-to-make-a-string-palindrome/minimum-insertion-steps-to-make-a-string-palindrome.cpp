class Solution {
public:
    int minInsertions(string s) {
        vector<int>curr(s.size()+1,0);
        vector<int>prev(s.size()+1,0);
        for(int i =s.size();i>=1;i--){
            for(int j = 1;j<=s.size();j++){
                if(s[i-1]==s[j-1]){
                    curr[j]= 1+prev[j-1];
                }
                else curr[j]= max(curr[j-1],prev[j]);
            }
            prev = curr;
        }
        int a = std::abs(curr[s.size()] - static_cast<int>(s.size()));
        return a;
    }
};