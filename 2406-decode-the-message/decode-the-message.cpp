class Solution {
public:
    string decodeMessage(string key, string message) {
        char mapping[26] = {0};
        char nextLetter = 'a';

        for (char c : key) {
            if (c == ' ') continue;
            int idx = c - 'a';
            if (mapping[idx] == 0) {
                mapping[idx] = nextLetter++;
                if (nextLetter > 'z') break;
            }
        }

        string ans;
        ans.reserve(message.size());
        for (char c : message) {
            if (c == ' ') {
                ans.push_back(' ');
            } else {
                ans.push_back(mapping[c - 'a']);
            }
        }
        return ans;
    }
};