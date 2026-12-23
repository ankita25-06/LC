class Solution {
public:
    int minPartitions(string n) {
        int digit, max = 0;

        for (char c: n)
        {
            digit = c - '0';
            if (digit > max)
                max = digit;
        }

        return max;
    }
};