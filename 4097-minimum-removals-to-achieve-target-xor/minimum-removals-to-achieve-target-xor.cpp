class Solution {
public:
    int minRemovals(vector<int>& nums, int target) {
        int totalXor = 0;
        for (int num : nums) {
            totalXor ^= num;
        }

        int need = totalXor ^ target;
        if (need == 0) return 0;

        unordered_map<int, int> dp;
        dp[0] = 0;

        for (int num : nums) {
            auto next = dp;
            
            for (auto& [x, count] : dp) {
                int nx = x ^ num;
                if (!next.count(nx) || count + 1 < next[nx]) {
                    next[nx] = count + 1;
                }
            }
            dp = move(next);
        }

        return dp.count(need) ? dp[need] : -1;
    }
};