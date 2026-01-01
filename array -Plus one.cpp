Method 1
class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int carry=1;
        for(int i=digits.size()-1;i>=0;i--){
            digits[i]=digits[i]+carry;
            carry=digits[i]/10;
            digits[i]%=10;
        }
        if(carry){
            vector<int>temp;
            temp.push_back(carry);
            for(auto &i:digits){
                temp.push_back(i);
            }
        return temp;
        }
       return digits;
    }
};
