class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.length();
        int m = t.length();

        if(n > m)return false;

        vector<int> pref(n , -1);
        int t_idx = 0;
        for(int i = 0;i<n;i++){
            while(t_idx < m && t[t_idx] != s[i])t_idx++;

            if (t_idx < m) {
                pref[i] = t_idx;
                t_idx++;
            } else {
                break;
            }
        }

        if(pref[n-1] != -1)return true;

        vector<int> suff(n,m);
        t_idx = m-1;
        for(int i = n-1; i >= 0;i--){
            while (t_idx >= 0 && t[t_idx] != s[i]) {
                t_idx--;
            }
            if (t_idx >= 0) {
                suff[i] = t_idx;
                t_idx--;
            } else {
                break;
            }
        }
        for (int i = 0; i < n; i++) {
            int left_bound = (i > 0) ? pref[i - 1] : -1;
            int right_bound = (i < n - 1) ? suff[i + 1] : m;
            
            if (left_bound != -1 || i == 0) {
                if (right_bound != m || i == n - 1) {
                    
                    if (right_bound - left_bound > 1) {
                        return true;
                    }
                }
            }
        }

        return false;
    }
};