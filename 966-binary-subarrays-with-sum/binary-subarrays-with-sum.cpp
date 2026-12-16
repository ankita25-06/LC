class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        int count = 0;
        int n = nums.size();
        vector<int> freq(n+1,0);
        freq[0]=1;

        int sum = 0;
        for(int num : nums){
            sum += num;
            if(sum >= goal){
                count += freq[sum-goal];
            }
            freq[sum]++;
        }

        return count;
    }
};