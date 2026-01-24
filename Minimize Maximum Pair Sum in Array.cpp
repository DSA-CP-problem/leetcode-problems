class Solution {
public:
    int minPairSum(vector<int>& nums) {
    int n=nums.size();
    sort(nums.begin(),nums.end());
    int mini=INT_MIN;
    int j=n-1;
    for(int i=0;i<(n/2);i++){
         mini=max(mini,nums[i]+nums[j--]);
    }
    return mini;
    }
};                                                                                                                                        
