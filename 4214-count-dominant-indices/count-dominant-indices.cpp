class Solution {
public:
    int dominantIndices(vector<int>& nums) {
        int n = nums.size();
        int count = 0;

        for(int i = 0;i<n-1;i++){
            long long sum = 0;
            int m = n-1-i;

            for(int j = i+1;j<n;j++){
                sum += nums[j];
            }

            long long val = static_cast<long long>(nums[i]*m);

            if(val > sum)count++;
        }

        return count;
    }
};