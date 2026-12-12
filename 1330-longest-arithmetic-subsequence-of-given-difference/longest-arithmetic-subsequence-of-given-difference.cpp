class Solution {
public:
    int longestSubsequence(vector<int>& arr, int difference) {
        unordered_map<int,int> mp;

        int ans=0;
        int d=difference;

        for(int i:arr){
            if(mp.count(i-d)) mp[i]=mp[i-d]+1;
            else mp[i]=1;
            ans=max(ans,mp[i]);
        }

        return ans;
    }
};