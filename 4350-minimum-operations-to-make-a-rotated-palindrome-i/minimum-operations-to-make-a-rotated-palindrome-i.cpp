class Solution {
public:
    int minOperations(string s) {
        int n = s.size();
        int ans = INT_MAX;

        for(int r = 0;r<n;r++){
            string t = s.substr(r)+s.substr(0,r);

            int cost = r;
            for(int i = 0;i<n/2;i++){
                int d = abs(t[i] - t[n-1-i]);
                cost += min(d,26-d);
            }

            ans = min(ans,cost);
        }

        return ans;
    }
};