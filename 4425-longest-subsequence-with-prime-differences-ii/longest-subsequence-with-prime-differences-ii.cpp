class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size(), ans = 0;
        int mx = *max_element(nums.begin(), nums.end()) -
                 *min_element(nums.begin(), nums.end());

        vector<bool> prime(mx + 2, true);
        prime[0] = prime[1] = false;

        for (int i = 2; 1LL * i * i <= mx; i++) {
            if (prime[i]) {
                for (int j = i * i; j <= mx; j += i) {
                    prime[j] = false;
                }
            }
        }

        vector<int> dp(n, 1);

        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                if (prime[abs(nums[i] - nums[j])]) {
                    dp[j] = max(dp[j], dp[i] + 1);
                }
            }
            ans = max(ans, dp[i]);
        }
        return ans;
    }
};