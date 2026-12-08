class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long sm1 = 0, sm2 = 0;

        for(int i : nums) {
            sm1 += i;
        }

        long long mn = LLONG_MAX;
        int ans = 0;

        for(int i = 0; i < n; i++) {
            sm1 -= nums[i];
            sm2 += nums[i];

            long long avg1 = sm2 / (i + 1);
            long long avg2 = (i == n - 1) ? 0 : sm1 / (n - i - 1);

            long long avg = abs(avg1 - avg2);

            if(avg < mn) {
                mn = avg;
                ans = i;
            }
        }

        return ans;
    }
};