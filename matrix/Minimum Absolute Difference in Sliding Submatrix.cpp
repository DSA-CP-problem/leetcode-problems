class Solution {
public:
    vector<vector<int>> minAbsDiff(vector<vector<int>>& grid, int k) {
        int n=grid.size();
        int m=grid[0].size();
          
        vector<vector<int>>v(n-k+1,vector<int>(m-k+1));
        for(int i=0;i<(n-k+1);i++){
            for(int j=0;j<(m-k+1);j++){  
            int mini=INT_MAX;
            vector<int>temp;
            for(int i1=i;i1<(i+k);i1++){
                for(int j1=j;j1<(j+k);j1++){
                   temp.push_back(grid[i1][j1]);
                }
            }
            sort(temp.begin(),temp.end());
            for(int i1=0;i1<temp.size();i1++){
            auto ub=upper_bound(temp.begin(),temp.end(),temp[i1]);
            if(ub!=temp.end()){
                mini=min(mini,*ub-temp[i1]);
            }
            }
            // cout<<endl;
            v[i][j]=(mini==INT_MAX?0:mini);
            }
        }
      return v;
    }
};
