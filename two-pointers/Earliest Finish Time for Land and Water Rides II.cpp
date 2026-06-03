class Solution {
public:
     int f(vector<int>&a,vector<int>&ad,vector<int>&b,vector<int>&bd){
        int n=a.size();
        int m=b.size();
        int mini=INT_MAX;
        for(int i=0;i<n;i++){
            mini=min(mini,a[i]+ad[i]);
        }
        int ans=INT_MAX;
        for(int i=0;i<m;i++){
            ans=min(max(mini,b[i])+bd[i],ans);
        }
        return ans;
     }
    int earliestFinishTime(vector<int>& landStartTime, vector<int>& landDuration, vector<int>& waterStartTime, vector<int>& waterDuration) {
        int n=landStartTime.size();
        int m=waterStartTime.size();
        // landFirst
        int val1=f(landStartTime,landDuration,waterStartTime,waterDuration);
        int val2=f(waterStartTime,waterDuration,landStartTime,landDuration);
        return min(val1,val2);
    }
};
