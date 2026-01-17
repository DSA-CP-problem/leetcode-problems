# define ll long long
class Solution {
public:
    long long largestSquareArea(vector<vector<int>>& bottomLeft, vector<vector<int>>& topRight) {
        int n=bottomLeft.size();
        ll ans=0;
        for(int i=0;i<n;i++){
            int x1=bottomLeft[i][0];
            int y1=bottomLeft[i][1];
            int x2=topRight[i][0];
            int y2=topRight[i][1];
            for(int j=i+1;j<n;j++){
            int x11=bottomLeft[j][0];
            int y11=bottomLeft[j][1];
            int x22=topRight[j][0];
            int y22=topRight[j][1];
                    ll x=min(x2,x22)-max(x1,x11);
                    ll y=min(y2,y22)-max(y1,y11);
                    ll len=min(x,y);
                    if(len>0){
                    ans=max(ans,len*len);
                    }
            }
        }
        return ans;
    }
};
