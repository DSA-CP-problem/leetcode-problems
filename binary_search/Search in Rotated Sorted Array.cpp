class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n=nums.size();
        int s=0,e=n-1;
        while(s<=e){
            int mid=s+(e-s+1)/2;
            if(nums[mid]>nums[s]){
                s=mid;
            }
            else{
                e=mid-1;
            }
        }
        // cout<<e<<endl;
        auto it=lower_bound(nums.begin(),nums.begin()+e+1,target);
        if((*it)==target){
         return (it-nums.begin());
        }
        // cout<<*it<<endl;
        it=lower_bound(nums.begin()+e+2,nums.end(),target);
        if(it!=nums.end() && (*it)==target){
         return (it-nums.begin());
        }
        // cout<<*it<<endl;
        return -1;
    }
};
