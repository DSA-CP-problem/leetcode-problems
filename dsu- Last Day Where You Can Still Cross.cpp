 //DSU
class DisjointSet {
    public:
    vector<int> rank, parent ,size;
public:
    DisjointSet(int n) {
        rank.resize(n + 1, 0);
        parent.resize(n + 1);
        size.resize(n+1,1);
        for (int i = 0; i <= n; i++) {
            parent[i] = i;
        }
    }

    int findUPar(int node) {
        if (node == parent[node])
            return node;
        return parent[node] = findUPar(parent[node]);
    }

    void unionByRank(int u, int v) {
        int ulp_u = findUPar(u);
        int ulp_v = findUPar(v);
        if (ulp_u == ulp_v) return;
        if (rank[ulp_u] < rank[ulp_v]) {
            parent[ulp_u] = ulp_v;
        }
        else if (rank[ulp_v] < rank[ulp_u]) {
            parent[ulp_v] = ulp_u;
        }
        else {
            parent[ulp_v] = ulp_u;
            rank[ulp_u]++;
        }
    }
     void unionBySize(int u,int v){
        int ulp_u=findUPar(u);
        int ulp_v=findUPar(v);
        if(ulp_u==ulp_v){
            return ;
        }
        else if(size[ulp_u]<size[ulp_v]){
            parent[ulp_u]=ulp_v;
            size[ulp_v]+=size[ulp_u];
        }
        else{
             parent[ulp_v]=ulp_u;
            size[ulp_u]+=size[ulp_v];
        }
     }
};
class Solution {
public:
    vector<pair<int,int>>dir={{1,-1},{1,0},{0,1},{0,-1},{1,1},{-1,-1},{-1,1},{-1,0}};
    int latestDayToCross(int row, int col, vector<vector<int>>& cells) {
        int n=row;
        int m=col;
        int day=0;
        vector<vector<int>>vis(n,vector<int>(m,0));
        DisjointSet ds(n*m+2);
        for(auto &v:cells){
        int i=v[0];int j=v[1];
        vis[i-1][j-1]=1;
        int id1=((i-1)*m+j);
       for(auto &[x,y]:dir){
       int dx=x+i-1;int dy=y+j-1;
       if(dx<n && dx>=0 && dy>=0 && dy<m && vis[dx][dy]){
        int id2=dx*m+dy+1;
        ds.unionBySize(id1,id2);
       }
       }
       if(j==1){
        ds.unionBySize(0,id1);
       }
       if(j==m){
        ds.unionBySize(id1,n*m+1);
       }
       if(ds.findUPar(0)==ds.findUPar(n*m+1)){
        return day;
       }
       day++;
       }
       return -1;
    }
};
