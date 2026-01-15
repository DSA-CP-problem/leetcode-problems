class Solution {
public:
    int maximizeSquareHoleArea(int n, int m, vector<int>& hBars, vector<int>& vBars) {
    sort(hBars.begin(),hBars.end());
    sort(vBars.begin(),vBars.end());
    int lH=0;
    int rH=0;    
    for(int i=0;i<hBars.size();i++){
        int dis=1;
        for(int j=i+1;j<hBars.size();j++){
         if((hBars[j]-hBars[j-1])==1){
            dis++;
         }else{
            break;
         }
        }
        lH=max(lH,dis);
    }
     for(int i=0;i<vBars.size();i++){
        int dis=1;
        for(int j=i+1;j<vBars.size();j++){
         if((vBars[j]-vBars[j-1])==1){
            dis++;
         }else{
            break;
         }
        }
        rH=max(rH,dis);
    }
    int len=min(lH,rH);
    return pow(len+1,2);
    }
};
