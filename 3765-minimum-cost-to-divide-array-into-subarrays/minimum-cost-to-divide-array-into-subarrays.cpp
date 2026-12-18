class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        
        int n = nums.size();

        vector<long long> prefNum(n+1,0);
        vector<long long> prefCost(n+1,0);

        for(int i = 0;i<n;i++){
            prefNum[i+1] = prefNum[i]+nums[i];
            prefCost[i + 1] = prefCost[i] + cost[i];
        }

        const long long INF = LONG_MAX;
        vector<long long> dp(n+1,INF);
        dp[n] = 0;


        for (int i = n - 1; i >= 0; i--) {
            for (int r = i; r < n; r++) {
                long long firstPart = (prefNum[r + 1] + k) * (prefCost[r + 1] - prefCost[i]);
                long long shiftPenalty = k * (prefCost[n] - prefCost[r + 1]);
                dp[i] = min(dp[i], firstPart + shiftPenalty + dp[r + 1]);
            }
        }

        return dp[0];
    }
};