class Solution {
public:
     typedef long long ll;

     const ll mod=1e9+7;
     const ll base=26;

     ll hashValue(string s,int m){
        ll hash=0;
        ll power=1;

        for(int i=m-1;i>=0;i--){
            hash=(hash+(s[i]-'a'+1)*power)%mod;
            power=(power*base)%mod;
        }
        return hash;
     }
    int strStr(string haystack, string needle) {
       int n=haystack.size();
       int m=needle.size();
       if(m>n){
        return -1;
       } 
       ll needleHash=hashValue(needle,m);
       ll windowHash=hashValue(haystack.substr(0,m),m);

       ll highestPower=1;
       for(int i=1;i<m;i++){
        highestPower=(highestPower*base)%mod;
       }
       for(int i=0;i<=(n-m);i++){
        if(windowHash==needleHash){
            bool found=1;
            for(int j=0;j<m;j++){
                if(haystack[i+j]!=needle[j]){
                    found=0;
                    break;
                }
            }
            if(found){
                return i;
            }
        }
        if(i<(n-m)){
            windowHash=((windowHash-((haystack[i]-'a'+1)*highestPower)%mod)+mod)%mod;
        
        windowHash=(windowHash*base)%mod;
        windowHash=(windowHash+(haystack[i+m]-'a'+1))%mod;
       }
       }
       return -1;
    }
};
