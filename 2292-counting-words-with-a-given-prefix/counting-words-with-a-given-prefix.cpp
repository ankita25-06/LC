class Solution {
public:
    int prefixCount(vector<string>& words, string pref) {
        int count = 0;
        for(const string& word : words){
            string s = word.substr(0,pref.length());
            if(s == pref)count++;
        }

        return count;
    }
};