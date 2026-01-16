# define ll long long
class Solution {
public:
    int maximizeSquareArea(int m, int n, vector<int>& hFences, vector<int>& vFences) {
        set<int>s;
        ll ans=-1;
        int prev=1;
        sort(hFences.begin(),hFences.end());
        sort(vFences.begin(),vFences.end());
        hFences.push_back(m);
        vFences.push_back(n);
        for(int i=0;i<hFences.size();i++){
         for(int j=i;j<hFences.size();j++){
            s.insert((hFences[j]-prev));
         }
         prev=hFences[i];
        }
        int mod=1e9+7;
        prev=1;
        for(int i=0;i<vFences.size();i++){
         for(int j=i;j<vFences.size();j++){
            if(s.find(vFences[j]-prev)!=s.end()){
                ans=max(ans,1ll*(vFences[j]-prev)*1ll*(vFences[j]-prev));
            }
         }
         prev=vFences[i];
        }
        ans%=mod;
        return ans;
    }
};
