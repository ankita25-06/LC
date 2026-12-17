class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        if (n <= 2) return n;
        vector<int> l(n,1),r(n,1);
        vector<long long> leftDiff(n, LLONG_MAX), rightDiff(n, LLONG_MAX);

        for(int i = 1;i<n;i++){
            long long d = static_cast<long long>(nums[i]) - nums[i - 1];
            if (i >= 2 && leftDiff[i - 1] == d) {
                l[i] = l[i - 1] + 1;
            } else {
                l[i] = 2;
            }
            leftDiff[i] = d;
        }
        
        for(int i = n-2;i>=0;i--){
            long long d = static_cast<long long>(nums[i + 1]) - nums[i];
            if (i + 2 < n && rightDiff[i + 1] == d) {
                r[i] = r[i + 1] + 1;
            } else {
                r[i] = 2;
            }
            rightDiff[i] = d;
        }

        int ans = *max_element(l.begin(), l.end());
        for(int i = 0;i<n;i++){
            
            if(i+1 < n){
                ans = max(ans,min(n,l[i]+1));
            }
            if (i - 1 >=0 ) {
                ans = max(ans,min(n, r[i] + 1));
            }
        }

        for (int i = 1; i <= n - 2; i++) {
            long long span = static_cast<long long>(nums[i + 1]) - nums[i - 1];
            if (span % 2 != 0) continue;

            long long targetDiff = span / 2;
            int leftPart = (i >= 2 && leftDiff[i - 1] == targetDiff) ? l[i - 1] : 1;
            int rightPart = (i + 2 < n && rightDiff[i + 1] == targetDiff) ? r[i + 1] : 1;

            ans = max(ans, leftPart + rightPart + 1);
        }

        return ans;
    }
};