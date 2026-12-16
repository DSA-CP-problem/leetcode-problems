class Solution {
public:
    int getter(vector<int>&nums){
      int n=nums.size();
      if(n<=2){
        return n;
      }
      vector<int>v(n,1);
      int i=0,j=1;
      while(j<n){
        while(j<n && nums[j]>=nums[j-1]){
        j++;
        }
        while(i<j){
            v[i]=j-i;
            i++;
        }
        j++;
      }  
      int ans=1;
       i=0,j=0;
       while(i<n){
        int len=v[i];
        int idx=i+len;
        int ex=0;
        if((idx+1)<n){
            if(nums[idx+1]>=nums[idx-1]){
                ex=max(v[idx],v[idx+1]);
            }
        }
        if(idx<n){
            ex=max(ex,1);
        }
        ans=max(ans,len+ex);
        if((idx-1)>=0 && idx<n){
            if((idx-2)>=0 && nums[idx-2]<=nums[idx]){
                ans=max(ans,v[idx]+v[i]);
            }else if((idx-2)<0){
                ans=max(ans,v[i]+v[idx]);
            }else{
                ans=max(ans,v[idx]+1);
            }
        }
        i=idx;
       }
      return ans;
    }
    int longestSubarray(vector<int>& nums) {
    int val1=getter(nums);
    return val1;
    }
};
