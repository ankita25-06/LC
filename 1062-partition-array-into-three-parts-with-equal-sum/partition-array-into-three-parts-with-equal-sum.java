class Solution {
    public boolean canThreePartsEqualSum(int[] arr) {
        int n = arr.length;
        long totalSum = 0;
        for(int num : arr){
            totalSum += num;
        }

        if (totalSum % 3 != 0) {
            return false;
        }
        
        long target = totalSum / 3;
        long currSum = 0;
        int parts = 0;

        for(int i = 0;i<n;i++){
            currSum += arr[i];
            if(currSum == target){
                parts++;
                currSum = 0;

                if(parts == 2 && i < n-1)return true;
            }
        }

        return false;
    }
}