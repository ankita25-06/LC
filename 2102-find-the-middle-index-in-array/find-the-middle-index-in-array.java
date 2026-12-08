class Solution {
    public int findMiddleIndex(int[] nums) {
        
        long totalSum = 0;
        int n = nums.length;
        for(int num : nums){
            totalSum += num;
        }

        long leftSum = 0;
        for(int i = 0;i<n;i++){
            
            long rightSum = (totalSum - leftSum - nums[i]);
            if(rightSum == leftSum){
                return i;
            }
            leftSum += nums[i];
        }

        return -1;
    }
}