class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        long long limits = 100000;

        long long o1 = limits * nums[n-2] * nums[n-1];
        long long o2 = limits * nums[0] * nums[1];
        long long o3 = (-limits) * nums[0] * nums[n-1];

        return max<long long>(o1,max<long long>(o2,o3));
    }
};