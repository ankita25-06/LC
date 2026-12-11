class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {
        int n = nums.size();
        int oddIdx = 1;
        
        for (int evenIdx = 0; evenIdx < n; evenIdx += 2) {
            
            if (nums[evenIdx] % 2 == 1) {
                while (nums[oddIdx] % 2 == 1) {
                    oddIdx += 2;
                }
                swap(nums[evenIdx], nums[oddIdx]);
            }
        }
        return nums;
    }
};