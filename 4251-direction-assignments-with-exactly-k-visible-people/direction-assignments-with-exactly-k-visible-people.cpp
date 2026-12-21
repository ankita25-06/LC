class Solution {
    long long MOD = 1e9+7;

    long long modPow(long long base, long long exp){
        long long res = 1;
        base %= MOD;
        while(exp > 0){
            if(exp & 1)res = (res*base)%MOD;
            base = (base*base)%MOD;
            exp >>= 1;
        }

        return res;
    }
public:
    int countVisiblePeople(int n, int pos, int k) {
        int m = n-1;
        if(k < 0 || k > m)return 0;

        long long num = 1, den = 1;
        int r = min(k,m-k);
        for(int i = 0;i<r;i++){
            num = (num*(m-i))%MOD;
            den = (den*(i+1))%MOD;
        }

        long long nCr = (num * modPow(den,MOD - 2))%MOD;

        return static_cast<int>((2*nCr)%MOD);
    }
};