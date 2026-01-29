#define ll long long
const int inf=1e17;
class Solution {
public:
long long minimumCost(string source, string target, vector<char>& original, vector<char>& changed, vector<int>& cost) {
       ll ans=0;
       vector<vector<ll>>bellman(27,vector<ll>(27,inf));
       int n=source.size();
       int m=original.size();
       for(int i=0;i<m;i++){
        int i1=original[i]-'a';
        int j1=changed[i]-'a';
        ll z=cost[i];
        bellman[i1][j1]=min(z,bellman[i1][j1]);
       }
       for(int i=0;i<26;i++){
        bellman[i][i]=0;
       }
       for(int via=0;via<26;via++){
        for(int i=0;i<26;i++){
            for(int j=0;j<26;j++){
                bellman[i][j]=min(bellman[i][j],bellman[i][via]+bellman[via][j]);
            }
        }
       }
       for(int i=0;i<n;i++){
        int i1=source[i]-'a';
        int j1=target[i]-'a';
        if(bellman[i1][j1]==inf){
            return -1;
        }
        ans+=(bellman[i1][j1]);
       }
      return ans;
    }
};
