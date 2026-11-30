class Solution {
public:
    bool check(int i,int j,string &s1,string &s2,string &s3,vector<vector<int>>&dp){
       if(i>=s1.size() && j>=s2.size()){
            return 1;
       }
       else if(dp[i][j]!=-1){
            return dp[i][j];
       }
       else if(s1[i]==s3[i+j] && s2[j]==s3[i+j]){
            return dp[i][j]=check(i+1,j,s1,s2,s3,dp)|check(i,j+1,s1,s2,s3,dp);
       }
       else if(s1[i]==s3[i+j]){
            return dp[i][j]=check(i+1,j,s1,s2,s3,dp);
       }
       else if(s2[j]==s3[i+j]){
            return dp[i][j]=check(i,j+1,s1,s2,s3,dp);
       }
       else{
            return 0;
       }
    }
    bool isInterleave(string s1, string s2, string s3) {
        if((s1.size()+s2.size())!=s3.size()) return 0;
        vector<vector<int>>dp(s1.size()+1,vector<int>(s2.size()+1,-1));
        return check(0,0,s1,s2,s3,dp);
    }
};