class Solution {
public:
    int compareBitonicSums(vector<int>& nums) {
        int idx = 0;
        int n = nums.size();
        while(idx+1 < n && nums[idx]<nums[idx+1]){
            idx++;
        }
        long long leftSum = 0;
        for (int i = 0; i <= idx; ++i) {
            leftSum += nums[i];
        }

        long long rightSum = 0;
        for (int i = idx; i < n; ++i) {
            rightSum += nums[i];
        }

        if (leftSum > rightSum) return 0;
        if (rightSum > leftSum) return 1;
        return -1;
    }
};