class Solution {
public:
    int numberOfSpecialChars(string word) {
    map<char,int>small,large;
    int n=word.size();
    for(int i=0;i<n;i++){
    if(word[i]>='a' && word[i]<='z'){
        small[word[i]]=i;
    }
    int end=n-1-i;
    if(word[end]>='A' && word[end]<='Z'){
        large[word[end]]=end;
    }
    }
    int ans=0;
    for(auto &[key,val]:small){
        char ch=(key-'a')+'A';
        if(large.find(ch)!=large.end()){
            if(large[ch]>val){
                ans++;
                // cout<<ch<<endl;
            }
        }
    }
    return ans;      
    }
};
