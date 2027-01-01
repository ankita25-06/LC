class Solution {
public:
    int maxEqualRowsAfterFlips(vector<vector<int>>& matrix) {
        unordered_map<string, int> patternCount;
        int best = 0;

        for(const auto& row : matrix){
            string pattern;
            pattern.reserve(row.size());
            int flip = row[0];

            for(int val : row){
                pattern.push_back(char('0'+(val ^ flip)));
            }

            best = max(best, ++patternCount[pattern]);
        }

        return best;
    }
};