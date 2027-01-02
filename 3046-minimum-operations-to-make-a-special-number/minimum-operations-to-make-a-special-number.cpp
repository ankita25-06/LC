class Solution {
public:
    int minimumOperations(string num) {
        int n = num.length();
        int ans = n;

        vector<string> targets = {"00","25","50","75"};

        for(const string& t : targets){
            int j = n-1;
            while(j >= 0 && num[j] != t[1]){
                j--;
            }

            if(j < 0)continue;

            int i = j-1;
            while(i>= 0 && num[i]!=t[0]){
                i--;
            }

            if(i >= 0){
                ans = min(ans,n-i-2);
            }
        }

        if (num.find('0') != string::npos) {
            ans = min(ans, n - 1);
        } 
        return ans;
    }
};