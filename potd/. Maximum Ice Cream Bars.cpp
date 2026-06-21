class Solution {
public:
    int maxIceCream(vector<int>& costs, int coins) {
      int sz=*max_element(costs.begin(),costs.end());
      vector<int>v(sz+1);
      for(auto it:costs){
        v[it]++;
      }
      int ans=0;
      for(int i=1;i<=sz;i++){
        if(v[i]>0){
            if(coins>0){
                int need=coins/i;
                need=min(need,v[i]);
                coins-=(need*i);
                ans+=need;
            }else{
                break;
            }
        }
      }
      return ans;
    }
};
