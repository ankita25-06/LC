class Solution {
public:
    long long numberOfPairs(vector<int>& nums1, vector<int>& nums2, int k) {
        int limit = 0;
        for(int x : nums1){
            if(x%k == 0 && limit < x/k){
                limit = x/k;
            }
        }

        if(limit == 0)return 0;

        vector<int> freq1(limit+1,0);
        vector<int> freq2(limit+1,0);

        for (int x : nums1) {
            if (x % k == 0) {
                freq1[x / k]++;
            }
        }
        for (int x : nums2) {
            if (x <= limit) {
                freq2[x]++;
            }
        }

        long long answer = 0;
        for (int divisor = 1; divisor <= limit; ++divisor) {
            if (freq2[divisor] == 0) {
                continue;
            }
            long long count = 0;
            for (int multiple = divisor; multiple <= limit; multiple += divisor) {
                count += freq1[multiple];
            }
            answer += count * freq2[divisor];
        }

        return answer;
    }
};