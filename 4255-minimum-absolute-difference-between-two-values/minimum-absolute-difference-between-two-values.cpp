class Solution {
public:
    int minAbsoluteDifference(vector<int>& nums) {
        int n = nums.size();
        int diff = n;

        for(int i = 0;i<n;i++){
            for(int j = i+1;j<n;j++){
                if((nums[i] == 1 && nums[j] == 2 ) || (nums[j] == 1 && nums[i] == 2)){
                    int c_diff = abs(j-i);
                    diff = min(c_diff,diff);
                }
            }
        }
        if(diff == n)return -1;

        return diff;
    }
};