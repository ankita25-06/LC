class Solution {
public:
    vector<int> maxProductPair(vector<int>& nums, int target) {
        vector<int> ans(2,-1);
        int max_product = INT_MIN;

        for(int i = 0;i<nums.size();i++){
            for(int j = 0;j<nums.size();j++){
                if(nums[i]+nums[j] == target && nums[i]>nums[j]){
                    if(max_product < nums[i]*nums[j]){
                        ans[0] = i;
                        ans[1] = j;
                        max_product = nums[i]*nums[j];
                    }
                }
            }
        }

        return ans;
    }
};