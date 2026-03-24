# define ll long long
const ll mod=12345;
class Solution {
public:
    vector<vector<int>> constructProductMatrix(vector<vector<int>>& grid) {
     vector<int>v;
     for(auto it:grid){
        for(auto i:it){
            v.push_back(i);
        }
     }
     int N=v.size();
     vector<int>pref(N,1);
     vector<int>suff(N,1);
     pref[0]=v[0];suff[N-1]=v[N-1];
     for(int i=N-2;i>=0;i--){
        suff[i]=(suff[i+1]*1ll*v[i])%mod;
     }
      for(int i=1;i<N;i++){
        pref[i]=(pref[i-1]*1ll*v[i])%mod;
      }
      int i=0,j=0;
      int n=grid.size();
      int m=grid[0].size();
      vector<vector<int>>ans(n,vector<int>(m));
      for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            int dx=i*m+j;
            int prev=1;
            int nxt=1;
            if((dx-1)>=0){
                prev=pref[dx-1];
            }
            if((dx+1)<N){
                nxt=suff[dx+1];
            }
            ans[i][j]=(prev*1ll*nxt)%mod;
        }
      }
      return ans;
    }
};
