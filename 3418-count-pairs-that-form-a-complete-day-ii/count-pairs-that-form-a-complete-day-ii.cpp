class Solution {
public:
    long long countCompleteDayPairs(vector<int>& hours) {
        long long freq[24] = {0};
        long long count=0;
        for (int h : hours) {
            int r = h % 24;
            int need = (24 - r) % 24;
            count += freq[need];
            freq[r]++;
        }

        return count;
    }
};