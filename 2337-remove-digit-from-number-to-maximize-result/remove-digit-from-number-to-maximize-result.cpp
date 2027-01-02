class Solution {
public:
    string removeDigit(string number, char digit) {
        string ans="0";
        string s=number;
        for(int i=0;i<number.length();i++){
            if(number[i]==digit){
                s.erase(i, 1);
                if(ans<s)ans=s;
                s=number;
            }
        }
        return ans;
    }
};