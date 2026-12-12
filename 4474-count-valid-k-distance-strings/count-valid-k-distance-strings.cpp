class Solution {
public:
    int countValidStrings(int n, int k) {
        long long count = 1;

        long long MOD = 1e9+7;
        for(int i = 0;i<k;i++){
            count = (count*26)%MOD;
        }
        for(int i = k;i<n;i++){
            count = (count*25)%MOD;
        }

        return static_cast<int>(count);
    }
};