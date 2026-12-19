class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        int n=words.size(),ans=0;

        for(int i=0;i<n;i++){
            int k=0;
            int t=0;
            for(char c:words[i]){
                if(c!=s[k]) break;
                k++;
                t++;
            }
            if(t==words[i].size()) ans++;
        }
        return ans;
    }
};