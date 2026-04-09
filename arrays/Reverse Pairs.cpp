# define ll long long
class Solution {
private:
int ans=0;
void merge(vector<int>&arr,int s,int e){
      int i=s;
      int mid=(s+e)/2;
      int j=mid+1;
      int lt=i,rt=mid+1;
      while(lt<=mid && rt<=e){
      while((lt<=mid) && (arr[lt])<=(2ll*arr[rt])){
        lt++;
      }
      ans+=(mid-lt+1);
      rt++;
      }
      vector<int>temp;
      while(i<=mid && j<=e){
          if(arr[i]<arr[j]){
              temp.push_back(arr[i++]);
          }else if(arr[i]>=(arr[j])){
              temp.push_back(arr[j++]);
          }
      }
     while(i<=mid){
      temp.push_back(arr[i++]);
      }
     while(j<=e){
      temp.push_back(arr[j++]);
      }
     int k=0;
     for(int z=s;z<=e;z++){
         arr[z]=temp[k++];
     }
     return;
}
  void f(vector<int>&arr,int i,int j){
      if(i>=j){
          return;
      }
      int mid=(i+j)/2;
      f(arr,i,mid);
      f(arr,mid+1,j);
      merge(arr,i,j);
}
public:
    int reversePairs(vector<int>& arr) {
        
        int n=arr.size();
        f(arr,0,n-1);
        return ans; 
    }
};
