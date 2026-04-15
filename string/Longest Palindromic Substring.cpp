class Solution {
public:
    string longestPalindrome(string s) {
       int n=s.size();
       int ans=1;
       pair<int,int>p={0,0};
       for(int i=0;i<n;i++){
        int l=i;
        int r=i+1;
        int len=0;
        while(l>=0 && r<n){
            if(s[l]==s[r]){
                len=r-l+1;
                 if(len>ans){
                    ans=len;
                    p={l,r};
                 }
                l--;
                r++;
            }else{
                break;
            }
        }
        l=i-1;
        r=i+1;
        len=0;
        while(l>=0 && r<n){
            if(s[l]==s[r]){
                len=r-l+1;
                 if(len>ans){
                    ans=len;
                    p={l,r};
                 }
                l--;
                r++;
            }else{
                break;
            }
        }
       } 
    //    cout<<p.first<<" "<<p.second<<endl;
    //    cout<<ans<<endl;
       return s.substr(p.first,ans);
    }
};
