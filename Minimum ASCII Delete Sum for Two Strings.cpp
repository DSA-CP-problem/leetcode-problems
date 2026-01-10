class Solution {
public:
    int f(int i,int j,string &s1,string &s2,vector<vector<int>>&dp){
    if(i==s1.size() || j==s2.size()){
        return 0;
    }
    if(dp[i][j]!=-1){
        return dp[i][j];
    }
    int ans=0;
    if(s1[i]==s2[j]){
    ans=s1[i]+f(i+1,j+1,s1,s2,dp);
    }else{
    ans=max(f(i,j+1,s1,s2,dp),f(i+1,j,s1,s2,dp));
    }
    return dp[i][j]=ans;
    }
    int minimumDeleteSum(string &s1, string &s2) {
        int n=s1.size();
        int m=s2.size();
        vector<vector<int>>dp(n,vector<int>(m,-1));
        int len=f(0,0,s1,s2,dp);
        int ans=0;
        for(auto c:s1){
            ans+=c;
        }
        for(auto c:s2){
            ans+=c;
        }
        ans-=(2*len);
        // cout<<len<<endl;
        return ans;
    }
};
