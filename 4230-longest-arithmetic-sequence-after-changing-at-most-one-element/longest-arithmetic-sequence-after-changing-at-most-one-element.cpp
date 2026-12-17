class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        if(n <= 3) return n;

        vector<int> left(n, 2), right(n, 2);
        left[0] = right[n-1] = 1;

        for(int i = 2; i < n; i++) {
            if(nums[i] - nums[i-1] == nums[i-1] - nums[i-2]) {
                left[i] = left[i-1] + 1;
            }
        }

        for(int i = n-3; i >= 0; i--) {
            if(nums[i+2] - nums[i+1] == nums[i+1] - nums[i]) {
                right[i] = right[i+1] + 1;
            }
        }

        int ans = min(ranges::max(left) + 1, n);

        for(int i = 1; i < n-1; i++) {
            int diff = nums[i+1] - nums[i-1];

            if(diff % 2 != 0) continue;

            int d = diff / 2;
            int l = 1, r = 1;

            if(i >= 2 && nums[i-1] - nums[i-2] == d)
                l = left[i-1];

            if(i+2 < n && nums[i+2] - nums[i+1] == d)
                r = right[i+1];

            ans = max(ans, l + 1 + r);
        }

        return ans;
    }
};