class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int i = 0, j = 0;
        int n = s.size();

        for(char c : t) {
            if(j < n && s[j] == c)
                j++;

            if(i < n)
                j = max(j, i+1);

            if(i < n && s[i] == c)
                i++;

            if(j == n) return true;
        }

        return j == n;
    }
};