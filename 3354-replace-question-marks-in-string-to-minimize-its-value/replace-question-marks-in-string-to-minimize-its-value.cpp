class Solution {
public:
    string minimizeStringValue(string s) {
        vector<int> freq(26,0);
        int qCount = 0;

        for(char c : s){
            if ( c== '?'){
                qCount++;
            }else{
                freq[c-'a']++;
            }
        }

        string replace;
        replace.reserve(qCount);

        for(int i = 0;i<qCount;i++){
            int idx = 0;
            for(int j = 1;j<26;j++){
                if(freq[j] < freq[idx]){
                    idx = j;
                }
            }
            replace.push_back(static_cast<char>('a'+idx));
            freq[idx]++;
        }

        sort(replace.begin(),replace.end());
        int k = 0;
        for(char& c : s){
            if(c == '?'){
                c = replace[k++];
            }
        }

        return s;
    }
};