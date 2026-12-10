class Solution {
public:
    long long minimalKSum(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        long long ans = 1LL * k * (k + 1) / 2;
        int prev = 0;

        for(int x : nums) {
            if(x == prev) continue;
            if(x > k) break;

            ans += ++k - x;
            prev = x;
        }
        return ans;
    }
};