class Solution {
public:
    int maximumStrongPairXor(vector<int>& nums) {
        int ans = 0;
        int n = nums.size();
        for(int i = 0;i<n;i++){
            for(int j = i+1;j<n;j++){
                int val = nums[i]^nums[j];
                int diff = abs(nums[i]-nums[j]);

                if(diff <= min(nums[i],nums[j]) ){
                    ans = max(val,ans);
                }
            }
        }

        return ans;
    }
};