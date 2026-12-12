class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int f = 0;
        int s = 0;

        for (int i : nums) {
            int n = abs(i);
            if (n >= f) {
                s = f;
                f = n;
            } else if (n > s) {
                s = n;
            }
        }

        return 1LL * f * s * 100000;
    }
};