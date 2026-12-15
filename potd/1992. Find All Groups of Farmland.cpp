class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>>ans;
        queue<pair<int,int>>q;
        int n=land.size();
        int m=land[0].size();
        vector<pair<int,int>>moves={{1,0},{0,1},{-1,0},{0,-1}};
        map<pair<int,int>,bool>vis;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
             if(!vis[{i,j}] && land[i][j]){
                vector<int>temp;
              pair<int,int>p1,p2;
              q.push({i,j});
              vis[{i,j}]=1;
              p1=q.front();
              p2=p1;
            while(!q.empty()){
                auto kt=q.front();
                int x=kt.first;
                int y=kt.second;
                q.pop();
                if((x+y)<(p1.first+p1.second)){
                    p1={x,y};
                }
                if((x+y)>(p2.first+p2.second)){
                    p2={x,y};
                }
                for(auto it:moves){
                    int dx=it.first+x;
                    int dy=it.second+y;
                    if(dx>=0 && dy>=0 && dx<n && dy<m && land[dx][dy] && !vis[{dx,dy}]){
                    q.push({dx,dy});
                    vis[{dx,dy}]=1;
                    }
                }
            }
            temp={p1.first,p1.second,p2.first,p2.second};
            ans.push_back(temp);
            }
            }
        }
        return ans;

    }
};
