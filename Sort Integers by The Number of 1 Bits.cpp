class Solution {
public:
   struct comp{
    bool operator()(int a,int b) const {
        int c1=__builtin_popcount(a);
        int c2=__builtin_popcount(b);
        if(c1>c2){
            return 0;
        }else if(c2>c1){
            return 1;
        }
            if(a>b){
                return 0;
            }
            return 1;
        }
    };
    vector<int> sortByBits(vector<int>& arr) {
        sort(arr.begin(),arr.end(),comp());
        return arr;
    }
};
