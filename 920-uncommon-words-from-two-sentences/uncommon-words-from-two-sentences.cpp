class Solution {
public:
    vector<string> uncommonFromSentences(string s1, string s2) {
        unordered_map<string,int> mp;

        stringstream ss1(s1);
        stringstream ss2(s2);

        string w;
        while(ss1>>w) mp[w]++;
        while(ss2>>w) mp[w]++;

        vector<string> ans;

        for(auto &[a,b]:mp){
            if(b==1) ans.push_back(a);
        }
        return ans;
    }
};