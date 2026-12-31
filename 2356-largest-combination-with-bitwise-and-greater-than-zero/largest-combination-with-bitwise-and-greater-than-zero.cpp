class Solution {
public:
    int largestCombination(vector<int>& candidates) {
        int maxCount = 0;

        for (int bit = 0; bit < 24; ++bit) {
            int count = 0;
            int mask = 1 << bit;
            for (int num : candidates) {
                if (num & mask) {
                    ++count;
                }
            }
            maxCount = max(maxCount, count);
        }

        return maxCount;
    }
};