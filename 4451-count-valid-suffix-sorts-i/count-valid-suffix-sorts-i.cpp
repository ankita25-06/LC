class Solution {
public:
    int countSuffix(vector<int>& nums, vector<int>& target) {
        int n = nums.size();
        const int val = 1e5;
        vector<int> freq(val+1,0);

        for(int i = 0;i<n;i++){
            freq[nums[i]]++;
            freq[target[i]]--;
        }
        for (int count : freq) {
            if (count != 0) {
                return 0;
            }
        }

        int p = 0;
        while (p < n && nums[p] == target[p]) {
            ++p;
        }

        int q = n - 1;
        while (q > 0 && target[q - 1] >= target[q]) {
            --q;
        }

        int upper = min(p, n - 1);
        if (q > upper) {
            return 0;
        }
        return upper - q + 1;
    }
};