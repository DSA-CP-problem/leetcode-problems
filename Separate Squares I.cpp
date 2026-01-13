class Solution {
public:
    double separateSquares(vector<vector<int>>& squares){
      int n=squares.size();
      double s=0,e=2e9;
      auto check=[&](double mid)->double{
      double up=0,down=0;
      for(auto &v:squares){
        if((v[1]+v[2])<=mid){
         down+=(1.0*v[2]*v[2]);
        }else if((v[1])>=mid){
         up+=(1.0*v[2]*v[2]);
        }else{
          double arup=(1.0*(v[1]+v[2]-mid)*(v[2]));
          double ardown=(1.0*v[2]*v[2])-arup;
          down+=((ardown));
          up+=(arup);
        }
      }
      return up-down;
      };
      while((e-s)>=(1e-5)){
        double mid=s+(e-s)/2;
        // cout<<mid<<endl;
        if(check(mid)>0){
            s=mid;
        }else{
            e=mid;
        }
      }                                                   
      return s;  
    }
};
