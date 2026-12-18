class Solution {
public:
    int vowelConsonantScore(string s) {
        int v = 0, c = 0;
        unordered_set<char> vowels = {'a', 'e', 'i', 'o', 'u'};

        for(char ch : s){
            if (ch >= 'a' && ch <= 'z'){
                if (vowels.find(ch) != vowels.end()) {
                    v++;
                } else {
                    c++;
                }
            }
        }

       return (c > 0) ? (v / c) : 0;
    }
};