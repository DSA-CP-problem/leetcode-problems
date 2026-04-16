class Solution {
public:
    int beautySum(string s){
    int n=s.size();
    int ans=0;
    vector<vector<int>>v(n+1,vector<int>(26,0));
    for(int i=0;i<n;i++){
    for(int j='a';j<='z';j++){
    v[i+1][j-'a']=v[i][j-'a']+(s[i]==j);
    }
    }
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            int maxi=0,mini=INT_MAX;
                for(int k='a';k<='z';k++){
                maxi=max(maxi,-v[i][k-'a']+v[j+1][k-'a']);
                if(v[j+1][k-'a']!=v[i][k-'a']){
                mini=min(mini,-v[i][k-'a']+v[j+1][k-'a']);
                }
               }
            //    cout<<maxi<<" -> "<<mini<<endl;
                ans=ans+(maxi-mini);
        }
        // cout<<ans<<endl;
       
    }   
    return ans;
    }
};
