class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        vector<int> freq(26,0);

        for(char c : word){
            freq[c-'a']++;
        }


        vector<int> limit_map(26,0);
        for(int i = 0;i<chars.size();i++){
            int idx = chars[i]-'a';
            limit_map[idx] = max(limit_map[idx],limits[i]);
        }

        int score = 0;
        for(int i = 0;i<26;i++){
            score += min(freq[i],limit_map[i]);
        }

        return score;
    }
};