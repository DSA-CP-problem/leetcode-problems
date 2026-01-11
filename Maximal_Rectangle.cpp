class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n=heights.size();
        int index;
        int maxi=0;
        stack<int>st;
        for(int i=0;i<n;i++){
            while(!st.empty() && heights[st.top()]>heights[i]){
                index=st.top();
                st.pop();
                if(!st.empty()){
                    maxi=max(maxi,heights[index]*(i-st.top()-1));
                }else{
                    maxi=max(maxi,heights[index]*(i));
                }
            }
            st.push(i);
        }
        while(!st.empty()){
                index=st.top();
                st.pop();
                if(!st.empty()){
                    maxi=max(maxi,heights[index]*(n-st.top()-1));
                }else{
                    maxi=max(maxi,heights[index]*(n));
                }
        }
        return maxi;
    }
    int maximalRectangle(vector<vector<char>>& matrix) {
      int n=matrix.size();
      int m=matrix[0].size();
      vector<vector<int>>arr(n,vector<int>(m,0));
      for(int j=0;j<m;j++){
        arr[0][j]=(matrix[0][j]=='1');
      }
      for(int j=0;j<m;j++){
        for(int i=1;i<n;i++){
            if(matrix[i][j]=='0'){
                arr[i][j]=0;
            }else{
         arr[i][j]=1+arr[i-1][j];
            }
        }
      }
      int maxi=0;
      for(auto &v:arr){
        // for(auto i:v){cout<<i<<" ";}cout<<endl;
       maxi=max(maxi,largestRectangleArea(v));
      }
      return maxi;
    }
};
