class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum = 0;
        int n = nums.size();
        for(int i = 0;i<n;i++){
            int cur_min = nums[i];
            int cur_max = nums[i];
            for(int j = i;j<n;j++){
                cur_min = min(cur_min, nums[j]);
                cur_max = max(cur_max, nums[j]);
                sum += static_cast<long long>(cur_max) - cur_min;
            }
        }

        return sum;
    }
};