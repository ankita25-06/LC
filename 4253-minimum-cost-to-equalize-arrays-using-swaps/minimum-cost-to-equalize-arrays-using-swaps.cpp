class Solution {
public:
    int minCost(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int,int> total;
        unordered_map<int,int> cnt1;

        for(int x : nums1){
            total[x]++;
            cnt1[x]++;
        }
        for(int x : nums2){
            total[x]++;
        }

        long long diff_sum = 0;
        for (const auto& [val, freq] : total) {
            if (freq % 2 != 0) {
                return -1;
            }
            int target = freq / 2;
            diff_sum += llabs(cnt1[val] - target);
        }

        return static_cast<int>(diff_sum / 2);
    }
};