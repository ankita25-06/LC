class Solution {
    public int findClosestNumber(int[] nums) {
       int closest = nums[0];

        for (int num : nums) {
            int currDist = Math.abs(num);
            int closestDist = Math.abs(closest);

            if (currDist < closestDist || (currDist == closestDist && num > closest)) {
                closest = num;
            }
        }

        return closest;
    }
}