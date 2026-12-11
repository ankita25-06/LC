class Solution {
public:
    int returnToBoundaryCount(vector<int>& nums) {
        int right = 0;
        int left = 0;
        int count = 0;
        for(int num : nums){
            if(num < 0){
                left -= num;
            }else{
                right += num;
            }

            if(abs(right-left) == 0)count++;
        }

        return count;
    }
};