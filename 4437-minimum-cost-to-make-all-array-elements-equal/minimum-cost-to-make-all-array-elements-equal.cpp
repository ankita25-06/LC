class Solution {
public:
    long long minCost(vector<int>& nums) {
        int n = nums.size();
        long long ans = LLONG_MAX;
        int l = 0;
        while(l<n){
            int r = l;
            while(r+1<n && nums[r+1]==nums[l]){
                r++;
            }

            long long v = nums[l];
            long long len = r-l+1;

            bool hasValidPivot = false;
            for(int i = l;i<=r;i++){
                if (i > 0 && i < n - 1) {
                    hasValidPivot = true;
                    break;
                }
            }

            if (hasValidPivot) {
                ans = min(ans, (n - len) * v);
            }

            l = r + 1;
        }

        return ans;
    }
};