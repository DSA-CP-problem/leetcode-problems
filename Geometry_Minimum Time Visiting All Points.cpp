class Solution {
public:
    int minTimeToVisitAllPoints(vector<vector<int>>& points) {
        int ans=0;
        int n=points.size();
        int prevx=points[0][0];
        int prevy=points[0][1];
        for(int i=1;i<n;i++){
            int x=points[i][0];
            int y=points[i][1];
            ans+=(max(abs(y-prevy),abs(x-prevx)));
            prevx=x;
            prevy=y;
        }
        return ans;
    }
};
