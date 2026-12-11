class Solution {
public:
    int countConsistent(vector<int>& nums) {
        int count = 0;
        int n = nums.size();
        count += n;

        for(int i = 0;i<n;i++){
            int val = nums[i];
            int minv = nums[i];
            for(int j = i+1;j<n;j++){
                minv = min(minv,nums[j]);
                val &= nums[j];
                if(val == minv)count++;
            }
        }

        return count;
    }
};