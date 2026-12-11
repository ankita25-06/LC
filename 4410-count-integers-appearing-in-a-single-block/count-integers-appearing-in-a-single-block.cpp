class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
        unordered_map<int, int> blocks;
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            if (i == 0 || nums[i] != nums[i - 1]) {
                blocks[nums[i]]++;
            }
        }

        int x = 0;
        for (const auto& [val, cnt] : blocks) {
            if (cnt == 1) {
                x++;
            }
        }

        return x;
    }
};