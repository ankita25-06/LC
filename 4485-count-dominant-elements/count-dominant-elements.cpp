class Solution {
public:
    int countDominantElements(vector<int>& nums) {
        int n = nums.size();
        if(n == 1)return 1;
        int count = 0;
        if(nums[0] >= nums[1])count++;

        if( nums[n-2]<=nums[n-1])count++;

        for(int i = 1;i<n-1;i++){
           if (nums[i - 1] + nums[i + 1] <= 2 * nums[i]) {
                count++;
            }
        }

        return count;
    }
};