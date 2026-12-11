class Solution {
public:
    int minimumIndex(vector<int>& capacity, int itemSize) {
        int n = capacity.size();
        int ans = -1;
        int minCapacity = INT_MAX;

        for(int i = 0;i<n;i++){
            if (capacity[i] >= itemSize) {
                if (capacity[i] < minCapacity) {
                    minCapacity = capacity[i];
                    ans = i;
                } else if (capacity[i] == minCapacity) {
                    ans = min(ans, i);
                }
            }
        }

        return ans;
    }
};