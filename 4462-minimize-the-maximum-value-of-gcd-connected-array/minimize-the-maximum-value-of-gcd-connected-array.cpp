class Solution {
public:
    long long minimumMaxValue(int n, int index, int value) {
        
        if (value == 1 && n > 1) return -1;
        const int MAXV = 2000000;
        static vector<int> spf;
        if (spf.empty()) {
            spf.resize(MAXV + 1);
            iota(spf.begin(), spf.end(), 0);
            for (int i = 2; (long long)i * i <= MAXV; i++) {
                if (spf[i] == i) {
                    for (int j = i * i; j <= MAXV; j += i) {
                        if (spf[j] == j) spf[j] = i;
                    }
                }
            }
        }

        auto getSPF = [&](long long x) -> long long {
            if (x <= MAXV) return spf[x];
            for (long long p = 2; p * p <= x; p++) {
                if (x % p == 0) return p;
            }
            return x;
        };

        long long currRight = value;
        for (int i = index + 1; i < n; i++) {
            long long p = getSPF(currRight);
            currRight += p;
            
            if (p == 2) {
                currRight += 2LL * (n - 1 - i);
                break;
            }
        }

        long long currLeft = value;
        for (int i = index - 1; i >= 0; i--) {
            long long p = getSPF(currLeft);
            long long prevVal = currLeft - p;
            if (prevVal <= 0) return -1;
            currLeft = prevVal;
            
            if (p == 2) {
                if (currLeft - 2LL * i <= 0) return -1;
                break;
            }
        }

        return currRight;
    }
};