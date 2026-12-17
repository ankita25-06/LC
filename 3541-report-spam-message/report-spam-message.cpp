class Solution {
public:
    bool reportSpam(vector<string>& message, vector<string>& bannedWords) {
        unordered_set<string> banned(bannedWords.begin(), bannedWords.end());
        int count = 0;
        for(string msg : message){
            if (banned.count(msg)) {
                count++;
                if (count >= 2) {
                    return true;
                }
            }
        }

        return false;
    }
};