class Solution {
public:
    int maxCount(vector<int>& banned, int n, int maxSum) {
        unordered_map<int,int> mp;

        for(int i:banned) mp[i]++;

        int ans=0;
        long long sm=0;
        for(int i=1;i<=n;i++){
            if(mp.count(i)) continue;
            sm+=i;
            if(sm>maxSum) break;
            ans++;
        }
        return ans;
    }
};