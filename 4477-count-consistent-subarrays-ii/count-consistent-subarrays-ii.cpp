class Solution {
public:
    long long countConsistent(vector<int>& nums) {
        long long count = 0;
        int n = nums.size();
        
        vector<pair<int,int>> prev;
        unordered_map<int,int> last;
        last.reserve(n*2);

        for(int i = 0;i<n;i++){
            int x = nums[i];
            last[x]=i;

            vector<pair<int,int>> curr;
            curr.reserve(prev.size()+1);
            curr.push_back({x,1});

            for (const auto& [a, cnt] : prev) {
                int v = a & x;
                if (curr.back().first == v) {
                    curr.back().second += cnt;
                } else {
                    curr.push_back({v, cnt});
                }
            }

            int offset = 0;
            for (const auto& [v, cnt] : curr) {
                int left = i - offset - cnt + 1;
                auto it = last.find(v);
                int lastIdx = (it == last.end()) ? -1 : it->second;
                int valid = min(cnt, lastIdx - left + 1);
                if (valid > 0) {
                    count += valid;
                }
                offset += cnt;
            }

            prev = std::move(curr);
        }
        return count;
    }
};