class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mp;
        for(auto &s:arr){
            mp[s]++;
        }
        int ans=0;
        for(auto &s:arr){
            if(mp[s]==1) ans++;
            if(ans==k) return s;
        }
        return "";
    }
};