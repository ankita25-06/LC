class Solution {
public:
    int absDifference(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int max_sum = 0, min_sum = 0;
        int n = nums.size();
        for (int i = 0; i < k; i++) {
            min_sum += nums[i];
            max_sum += nums[n - 1 - i];
        }

        return abs(max_sum - min_sum);
    }
};