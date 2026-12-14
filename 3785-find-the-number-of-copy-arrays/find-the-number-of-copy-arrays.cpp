class Solution {
public:
    int countArrays(vector<int>& original, vector<vector<int>>& bounds) {
        long long low = bounds[0][0];
        long long high = bounds[0][1];

        for(int i = 1; i<original.size();i++){
            long long delta = static_cast<long long>(original[i])-original[i - 1];
            low = max(low + delta, static_cast<long long>(bounds[i][0]));
            high = min(high + delta, static_cast<long long>(bounds[i][1]));

            if (low > high) {
                return 0;
            }
        }

        return static_cast<int>(high - low + 1);
    }
};