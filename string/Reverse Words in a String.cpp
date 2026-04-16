class Solution {
public:
    string reverseWords(string s) {
    string ans="";
    int r=s.size()-1;
    while(r>=0){
        while(r>=0 && s[r]==' '){
            r--;
        }
       int l=r;
       while(l>=0 && s[l]!=' '){
        l--;
       }
       for(int i=l+1;i<=r;i++){
        ans.push_back(s[i]);
       }
       ans.push_back(' ');
       r=l;
    }
    while(ans.size()>0 && ans.back()==' '){
        ans.pop_back();
    }
    return ans;
    }
};
