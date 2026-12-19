class Solution {
public:
    long long countPairs(vector<int>& nums, int k) {
        long long count = 0;
        int m = 1e5;
        vector<long long>freq(m+1,0);
        vector<int> unique_gcds(m+1);
        int unique_count = 0;

        int n = nums.size();
        for(int num : nums){
            int g = static_cast<int>(gcd(num,k));
            if(freq[g] == 0){
                unique_gcds[unique_count++] = g;
            }
            freq[g]++;
        }

        for (int i = 0; i < unique_count; i++) {
        for (int j = i; j < unique_count; j++) {
            long long g1 = unique_gcds[i];
            long long g2 = unique_gcds[j];
            
            if ((g1 * g2) % k == 0) {
                if (i < j) {
                    count += freq[g1] * freq[g2];
                } else {
                    count += freq[g1] * (freq[g1] - 1) / 2;
                }
            }
        }
    }

    return count;
    }
};