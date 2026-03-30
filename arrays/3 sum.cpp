class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums){
        int n=nums.size();
        vector<vector<int>>ans;
        sort(nums.begin(),nums.end());
        for(int i=0;i<(n-2);){
            int j=i+1;
            int k=n-1;
            while(j<k){
                int sum1=nums[i]+nums[j]+nums[k];
                if(sum1==0){
                    ans.push_back({nums[i],nums[j],nums[k]});
                }
                if(sum1>0 || sum1==0){
                  k--;
                  while(j<k && nums[k]==nums[k+1]){
                  k--;  
                  }
                }
                if(sum1<0 || sum1==0){
                j++;
                while(j<k && nums[j]==nums[j-1]){
                    j++;
                }
                }
            }
            i++;
            while(i<(n-2) && nums[i]==nums[i-1]){
                i++;
            }
        }
        return ans;
    }
};
