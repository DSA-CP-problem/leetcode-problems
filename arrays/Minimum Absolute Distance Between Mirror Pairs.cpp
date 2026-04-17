class Solution {
public:
    int minMirrorPairDistance(vector<int>& nums){
    int ans=INT_MAX;
    unordered_map<int,int>mp;
    int n=nums.size();
    for(int j=n-1;j>=0;j--){
       string temp=to_string(nums[j]);
       reverse(temp.begin(),temp.end());
       int revi=stoi(temp);
       if(mp.find(revi)!=mp.end()){
        ans=min(ans,mp[revi]-j);
       }
       mp[nums[j]]=j;
    }      
    return ans==INT_MAX?-1:ans;
    }
}; 
