class Solution {
public:
    int longestBalanced(string s) {
        int n=s.size();
        int ans=0;
        for(int i=0;i<n;i++){
            map<char,int>mp;
            for(int j=i;j<n;j++){
            mp[s[j]]++;
            bool f=0;
            int cnt=mp[s[j]];
            for(auto it:mp){
                if(it.second!=cnt){
                    f=1;break;
                }
            }
            if(!f){
                ans=max(ans,j-i+1);
            }
            }
        }
        return ans;
    }
};
