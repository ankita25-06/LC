class Solution {
public:
    int countGoodArrays(vector<int>& nums) {
        long long MOD = 1e9 +7;

        int n = nums.size();
        if(n == 0)return 0;

        int max_val = *max_element(nums.begin(),nums.end());
        vector<long long> dp(max_val+2,0);

        for(int v = 1; v <= nums[0];v++){
            dp[v] = 1;
        }

        for(int i = 1;i<n;i++){
            vector<long long > temp(max_val+2,0);
            
            for(int v = 1;v <= nums[i];v++){
                long long a = dp[v];
                if(v-1 >= 1){
                    a += dp[v-1];
                }
                if(v+1 <= max_val) {
                    a += dp[v+1];
                }
                
                temp[v] = a % MOD;
            }
            dp.swap(temp);
        }

        long long res = 0;
        for(int v = 1;v <= nums[n-1];v++){
            res = (res+dp[v])%MOD;
        }

        return static_cast<int>(res);
    }
};