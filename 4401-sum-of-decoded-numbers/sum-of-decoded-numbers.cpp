class Solution {
    long long modPow(long long base, long long exp, long long mod) {
        long long result = 1 % mod;
        base %= mod;
        while (exp > 0) {
            if (exp & 1LL) {
                result = (result * base) % mod;
            }
            base = (base * base) % mod;
            exp >>= 1;
        }
        return result;
    }
public:
    int sumDecoded(vector<long long>& nums) {
        long long totalSum = 0;
        long long MOD = 1e9+7;
        for(long long num : nums){
            int width = static_cast<int>(num % 10);
            long long d = num /10;
            long long temp = d;
            int totalDigits = 0;
            while (temp > 0) {
                ++totalDigits;
                temp /= 10;
            }

            int remDigits = totalDigits - width;
            long long pow10_rem = 1;
            for (int i = 0; i < remDigits; ++i) {
                pow10_rem *= 10;
            }

            long long x = d / pow10_rem;
            long long y = d % pow10_rem;

            long long decodedVal = modPow(x, y, MOD);
            totalSum = (totalSum + decodedVal) % MOD;
        }

        return totalSum;
    }
};