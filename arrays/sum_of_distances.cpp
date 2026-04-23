# define ll long long
class Solution {
public:
    vector<long long> distance(vector<int>& nums) {
        map<int,vector<int>>mp;
        int n=nums.size();
        for(int i=0;i<n;i++){
            mp[nums[i]].push_back(i);
        }
        vector<ll>ans(n);
        for(auto &[k,v]:mp){
            int m=v.size();
            vector<ll>temp(m+1,0);
            for(int i=0;i<v.size();i++){
            temp[i+1]=temp[i]+v[i];
            }
            for(int i=1;i<temp.size();i++){
                ll sum=0;
               sum+=(i*1ll*(v[i-1]))-temp[i];
               sum+=(temp[m]-temp[i]-(m-i)*1ll*v[i-1]);
               ans[v[i-1]]=sum;
            }
        }
        return ans;
    }
};
