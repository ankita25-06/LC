class Solution {
public:
    int secondHighest(string s) {
        int mx = -1, ans = -1;

        for(char c : s){
            if(isdigit(c)){
                int v = c-'0';
                
                if(v > mx){
                    ans = mx;
                    mx = v;
                }else if(v < mx && v > ans){
                    ans = v;
                }
            }
        }
        
        return ans;
    }
};