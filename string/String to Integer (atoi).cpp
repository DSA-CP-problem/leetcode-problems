# define ll long long
class Solution {
public:
    int myAtoi(string s) {
        string temp="";
        bool pos=1;
        int n=s.size();
        int i=0;
        while(i<n && (s[i]==' ')){
            i++;
        }
        if(s[i]=='-'){
            pos=0;
            i++;
        }else if(s[i]=='+'){
            i++;
        }
        while(i<n && s[i]=='0'){i++;}
        while(i<n){
            if(s[i]>='0' && s[i]<='9'){
                temp.push_back(s[i]);
                i++;
            }else{
                break;
            }
        }
        // cout<<i<<endl;
        ll ans=0;
        if(temp.size()>10){
            if(pos){
                return INT_MAX;
            }
            return INT_MIN;
        }
        // cout<<temp<<endl;
        if(temp.size()==0){return 0;}
        ans=stoll(temp);
        if(!pos){
            ans*=-1ll;
        }
        if(ans>INT_MAX){
            return INT_MAX;
        }
        if(ans<INT_MIN){
            return INT_MIN;
        }
        return ans;
    }
};
