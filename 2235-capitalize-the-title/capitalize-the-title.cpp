class Solution {
public:
    string capitalizeTitle(string title) {
        for (char& c : title) {
            c = static_cast<char>(tolower(static_cast<unsigned char>(c)));
        }

        stringstream ss(title);
        string word;
        string ans;

        while (ss >> word) {
            if (word.size() > 2) {
                word[0] = static_cast<char>(toupper(static_cast<unsigned char>(word[0])));
            }
            if (!ans.empty()) {
                ans += ' ';
            }
            ans += word;
        }

        return ans;
    }
};