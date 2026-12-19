#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
public:
    long long numberOfPairs(vector<int>& nums1, vector<int>& nums2, int k) {
        unordered_map<int, long long> freq2;
        freq2.reserve(nums2.size() * 2);
        for (int n2 : nums2) {
            freq2[n2]++;
        }

        long long count = 0;
        for (int n1 : nums1) {
            if (n1 % k != 0) continue;
            int target = n1 / k;

            for (int d = 1; 1LL * d * d <= target; d++) {
                if (target % d == 0) {
                    auto it = freq2.find(d);
                    if (it != freq2.end()) count += it->second;

                    int pairDiv = target / d;
                    if (pairDiv != d) {
                        auto it2 = freq2.find(pairDiv);
                        if (it2 != freq2.end()) count += it2->second;
                    }
                }
            }
        }

        return count;
    }
};