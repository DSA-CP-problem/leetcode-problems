class Solution {
public:
    int totalWaviness(int num1, int num2) {
        int ans=0;
        auto getter=[](string &s){
            int n=s.size();
            int peak=0,valley=0;
            for(int i=1;i<(n-1);i++){
                if(s[i]>s[i-1] && s[i]>s[i+1]){
                    peak++;
                }else if(s[i]<s[i+1] && s[i]<s[i-1]){
                    valley++;
                }
            }
            return peak+valley;
        };
        for(int num=num1;num<=num2;num++){
            string s=to_string(num);
            ans+=(getter(s));
        }
        return ans;
    }
};
