class Solution {
public:
    int minimumOR(vector<vector<int>>& grid) {
        unsigned int allowed = 0;
        for (int bit = 30; bit >= 0; bit--) {
            unsigned int trial = allowed | ((1u << bit) - 1u);
            unsigned int candidate = allowed | (1u << bit);
            
        }
        unsigned int ans = (1u << 31) - 1u;

        for (int bit = 30; bit >= 0; bit--) {
            unsigned int target = ans & ~(1u << bit);
            bool ok = true;
            for (const auto& row : grid) {
                bool found = false;
                for (int x : row) {
                    if ((static_cast<unsigned int>(x) | target) == target) {
                        found = true;
                        break;
                    }
                }
                if (!found) {
                    ok = false;
                    break;
                }
            }
            if (ok) ans = target;
        }
        return static_cast<int>(ans);
    }
};