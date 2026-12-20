class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        long long total = 0;
        long long run = 0;

        for(int i = 0;i<nums.size();i++){
            if(i > 0 && nums[i] == nums[i-1]){
                run++;
            }else{
                run = 1;
            }

            total += run;
        }

        return total;
    }
};