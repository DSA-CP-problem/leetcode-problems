class Solution {
public:
    string decodeCiphertext(string encodedText, int rows) {
      int n=rows;
      int m=(encodedText.size())/n;
      string ans="";
      for(int j=0;j<m;j++){
        for(int i=0;i<n;i++){
            int idx=(i*m)+i+j;
            // i+j ,j
            if(idx<(n*m)){
                ans+=encodedText[idx];
            }
        }
      }
      while(ans.size() && ans.back()==' '){
        ans.pop_back();
      }
      return ans;
    }
};
