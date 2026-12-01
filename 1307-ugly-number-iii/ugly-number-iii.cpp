class Solution {
private:
    long long gcd(long long x, long long y){
        return y == 0 ? x : gcd(y, x % y);
    }
    long long lcm(long long x, long long y) {
        return (x * y) / gcd(x, y);
    }
    long long countUglyNumber(long long x, long long a, long long b, long long c){
        long long lcm_ab = lcm(a, b);
        long long lcm_bc = lcm(b, c);
        long long lcm_ac = lcm(a, c);
        long long lcm_abc = lcm(lcm_ab, c);

        return (x / a) + (x / b) + (x / c) 
             - (x / lcm_ab) - (x / lcm_bc) - (x / lcm_ac) 
             + (x / lcm_abc);
    }
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long low = 1;
        long long high = 2000000000; 
        long long ans = high;

        while (low <= high) {
            long long mid = low + (high - low) / 2;
            if (countUglyNumber(mid, a, b, c) >= n) {
                ans = mid;
                high = mid - 1; 
            } else {
                low = mid + 1;
            }
        }
        return static_cast<int>(ans);
    }
};