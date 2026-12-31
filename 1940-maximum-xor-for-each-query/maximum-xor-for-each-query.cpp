class Solution {
public:
    vector<int> getMaximumXor(vector<int>& nums, int maximumBit) {
        int n = nums.size();
        int maxVal = (1 << maximumBit) - 1;
        int prefixXor = 0;
        vector<int> answer(n);

        for (int i = 0; i < n; ++i) {
            prefixXor ^= nums[i];
            answer[n - 1 - i] = prefixXor ^ maxVal;
        }

        return answer;   
    }
};