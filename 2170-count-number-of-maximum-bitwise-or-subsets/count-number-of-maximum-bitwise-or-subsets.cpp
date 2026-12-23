class Solution {
    int dfs(const vector<int>& nums,int idx, int currOr, int maxOr){
        if(currOr == maxOr){
            return 1 << (nums.size()-idx);
        }

        if(idx == nums.size()){
            return 0;
        }

        int include = dfs(nums, idx+1,currOr | nums[idx], maxOr);
        int exclude = dfs(nums,idx+1,currOr, maxOr);

        return include+exclude;
    }
public:
    int countMaxOrSubsets(vector<int>& nums) {
        int maxOr = 0;
        for(int num : nums){
            maxOr |= num;
        }

        return dfs(nums,0,0,maxOr);
    }
};