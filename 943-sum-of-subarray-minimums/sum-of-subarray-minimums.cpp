class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        int n = arr.size();
        const long long MOD = 1e9 + 7;
        vector<int> prev(n), next(n);

        for (int i = 0; i < n; i++) {
            int p = i - 1;
            while (p >= 0 && arr[p] > arr[i]) {
                p = prev[p];
            }
            prev[i] = p;
        }

        for (int i = n - 1; i >= 0; i--) {
            int p = i + 1;
            while (p < n && arr[p] >= arr[i]) {
                p = next[p];
            }
            next[i] = p;
        }

        long long ans = 0;
        for (int i = 0; i < n; i++) {
            long long left = i - prev[i];
            long long right = next[i] - i;
            long long contrib = (static_cast<long long>(arr[i]) * left) % MOD;
            contrib = (contrib * right) % MOD;
            ans = (ans + contrib) % MOD;
        }

        return static_cast<int>(ans);
    }
};