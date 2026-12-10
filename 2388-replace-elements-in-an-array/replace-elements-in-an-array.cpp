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
            if(mp.count(a)){
                nums[mp[a]]=b;
                mp[b]=mp[a];
                mp.erase(a);
            }
        }

        return nums;
    }
};