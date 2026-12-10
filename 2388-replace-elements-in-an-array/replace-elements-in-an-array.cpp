class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;
        int val=0;
        for(int i:nums){
            mp[i]=val++;
        }

        for(auto &v:operations){
            int a = v[0], b = v[1];
            if(mp.count(a) && mp[a]!=-1){
                nums[mp[a]]=b;
                mp[b]=mp[a];
                mp[a]=-1;
            }
        }

        return nums;
    }
};