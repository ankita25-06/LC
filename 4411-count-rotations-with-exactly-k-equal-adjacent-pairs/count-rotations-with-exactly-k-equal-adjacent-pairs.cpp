class Solution {
public:
    int countRotations(string s, int k) {
        int n = s.length();
        int totalEqual = 0;

        for (int i = 0; i < n; i++) {
            if (s[i] == s[(i + 1) % n]) {
                ++totalEqual;
            }
        }

        int count = 0;
        for (int r = 0; r < n; r++) {
            int prev = (r - 1 + n) % n;
            int score = totalEqual - (s[prev] == s[r] ? 1 : 0);
            if (score == k) {
                ++count;
            }
        }

        return count;
    }
};