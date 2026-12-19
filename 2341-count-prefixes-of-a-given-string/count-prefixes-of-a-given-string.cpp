class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        unordered_set<string> sub;
        string c = "";
        for(int i = 0;i<s.length();i++){
            c += s[i];
            sub.insert(c);
        }

        int count = 0;
        for(const string& word : words){
            if(sub.find(word) != sub.end()){
                count++;
            }
        }

        return count;
    }
};