class Solution {
public:
    int longestCommonPrefix(vector<int>& arr1, vector<int>& arr2) {
       unordered_set<string>us;
       for(auto &itt:arr1){
       string s="";
       string it=to_string(itt);
       for(auto i:it){
        s+=i;
        // cout<<s<<endl;
        us.insert(s);
       }
       }
       int len=0;
       for(auto &itt:arr2){
       string s="";
           string it=to_string(itt);
       for(auto i:it){
        s+=i;
        if(us.find(s)!=us.end()){
        if(s.size()>len){
            len=s.size();
        }
        }else{
            break;
        }
       }
       }
   return len;

    }
};
