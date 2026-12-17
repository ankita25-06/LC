class Solution {
public:
    int kthDigit(long long k) {
        long long d = 1;
        long long count = 9;

        while(k > d*count){
            k -= d*count;
            d++;
            count *= 10;
        }

        long long start = 1;
        for(long long i = 1;i<d;i++){
            start *= 10;
        }

        long long idx_in_group = (k - 1) / d;
        long long num = start + idx_in_group;

        long long block = num / 10;
        if (block % 2 == 1) {
            long long offset = num % 10;
            num = block * 10 + (9 - offset);
        }

        int digit_pos = (k - 1) % d;
        string s = to_string(num);
        return s[digit_pos] - '0';
    }
};