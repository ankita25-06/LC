class Solution {
    bool isPrime(int n) {
    if (n < 2) return false;
    if (n == 2 || n == 3) return true;
    if (n % 2 == 0 || n % 3 == 0) return false;
    for (int i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) return false;
    }
    return true;
}
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();
        if (n == 0) return 0;

        int maxVal = *max_element(nums.begin(), nums.end());
        vector<bool> isPrime(maxVal + 1, true);
        if (maxVal >= 0) isPrime[0] = false;
        if (maxVal >= 1) isPrime[1] = false;

        for (int p = 2; 1LL * p * p <= maxVal; ++p) {
            if (isPrime[p]) {
                for (long long m = 1LL * p * p; m <= maxVal; m += p) {
                    isPrime[static_cast<size_t>(m)] = false;
                }
            }
        }

        vector<int> dp(n, 1);
        int ans = 1;

        for (int i = 1; i < n; ++i) {
            for (int j = 0; j < i; ++j) {
                int diff = abs(nums[i] - nums[j]);
                if (isPrime[diff]) {
                    dp[i] = max(dp[i], dp[j] + 1);
                }
            }
            ans = max(ans, dp[i]);
        }

        return ans;
    }
};