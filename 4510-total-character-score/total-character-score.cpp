class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int lim[26] = {0};
        for (int i = 0; i < (int)chars.size(); i++) {
            lim[chars[i] - 'a'] = limits[i];
        }
        
        int ans = 0;
        for (char c : word) {
            int idx = c - 'a';
            if (lim[idx] > 0) {
                ans++;
                lim[idx]--;
            }
        }
        return ans;
    }
};