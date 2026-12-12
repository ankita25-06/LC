class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        sort(nums.begin(),nums.end());
        long long totalSum = 0;
        for(int num : nums)totalSum += num;
        if(totalSum == k)return {};

        int n = nums.size();
        long long sum = 0;
        for(int i = 0;i<n;i++){
            sum += nums[i];

            if(sum == k){
                if(nums[i] != nums[n-1]){
                    swap(nums[i],nums[n-1]);
                }else if(nums[0] != nums[n-1]){
                    swap(nums[0],nums[n-1]);
                }else{
                    return {};
                }
                break;
            }
        }

        return nums;
    }
};