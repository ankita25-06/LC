class Solution {
public:
    bool canTransform(vector<int>& source, vector<int>& target) {
        int n = source.size();
        long long diff = 0;

        for(int i = 0;i<n;i++){
            diff += static_cast<long long>(source[i]) - static_cast<long long>(target[i]);
        }

        return diff == 0;
    }
};