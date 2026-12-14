class Solution {
    int digitSum(int n){
        int val = 0;
        while(n != 0){
            val += n%10;
            n /= 10;
        }
        return val;
    }
public:
    long long countPairs(vector<int>& nums, int d) {
        long long count = 0;
        int n = nums.size();
        vector<long long> freq(100, 0);

        for (int j = 0; j < n; j++) {
            int unlockIdx = j - d;
            if (unlockIdx >= 0) {
                freq[digitSum(nums[unlockIdx])]++;
            }
            count += freq[digitSum(nums[j])];
        }
        
        return count;
    }
};