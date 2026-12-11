class Solution {
    vector<int> binary(int n){
        vector<int> ans;
        while(n != 0){
            ans.push_back(n%2);
            n /= 2;
        }
        return ans;
    }
public:
    bool consecutiveSetBits(int n) {
        vector<int> bits = binary(n);
        int pairs = 0;

        for (int i = 1; i < (int)bits.size(); i++) {
            if (bits[i] == 1 && bits[i - 1] == 1) {
                pairs++;
                if (pairs > 1) {
                    return false;
                }
            }
        }

        return pairs == 1;
    }
};