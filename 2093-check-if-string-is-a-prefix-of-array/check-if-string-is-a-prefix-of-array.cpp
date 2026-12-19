class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=words.size();
        int k=0;
        for(int i=0;i<n;i++){
            for(char c:words[i]){
                if(s[k]!=c) return false;
                k++;
            }
            if(k==s.size()) return true;
        }
        if(k!=s.size()) return false;
        return true;
    }
};