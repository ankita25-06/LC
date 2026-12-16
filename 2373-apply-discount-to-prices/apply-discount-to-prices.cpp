class Solution {
    bool isValidPrice(const string& word){
        if(word.size() <= 1 || word[0] != '$')return false;
        for(int i = 1;i<word.size();i++){
            if(!isdigit(word[i]))return false;
        }
        return true;
    }
public:
    string discountPrices(string sentence, int discount) {
        stringstream ss(sentence);
        string word;
        string result;
        bool first = true;

        while(ss >> word){
            if(!first)result += ' ';
            first = false;

            if(isValidPrice(word)){
                long long price = stoll(word.substr(1));
                double val = price*(100.0-discount)/100.0;

                stringstream formatted;
                formatted << '$' << fixed << setprecision(2) << val;
                result += formatted.str();
            }else{
                result += word;
            }
        }

        return result;
    }
};