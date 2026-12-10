class Solution {
public:
    vector<int> twoOutOfThree(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3) {
        int mask[101] = {0};

        for (int num : nums1) mask[num] |= 1;
        for (int num : nums2) mask[num] |= 2;
        for (int num : nums3) mask[num] |= 4;

        vector<int> ans;
        for (int n = 1; n <= 100; n++) {
            if (__builtin_popcount(mask[n]) >= 2) {
                ans.push_back(n);
            }
        }
        return ans;
    }
};