class Solution {
public:
    int secondHighest(string s) {
        int first=-1,second=-1;
        for(char c:s){
            int d=c-'0';
            if(d>9 || d<0) continue;
            if(d>first) {
                second=first;
                first=d;
            }
            else if(d>second && d<first) second=d;
        }

        return second;
    }
};