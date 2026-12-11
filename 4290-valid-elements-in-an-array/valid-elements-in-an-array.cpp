class Solution {
public:
    vector<int> findValidElements(vector<int>& nums) {
        int n = nums.size();
        vector<int> valid;
        valid.push_back(nums[0]);

        for(int i = 1;i<n-1;i++){
            int maxLeft = INT_MIN;
            for (int l = 0; l < i; l++) {
                maxLeft = max(maxLeft, nums[l]);
            }

            int maxRight = INT_MIN;
            for (int r = i + 1; r < n; r++) {
                maxRight = max(maxRight, nums[r]);
            }

            if (nums[i] > maxLeft || nums[i] > maxRight) {
                valid.push_back(nums[i]);
            }
        }

        if (n > 1) {
            valid.push_back(nums[n - 1]);
        }
        return valid;
    }
};