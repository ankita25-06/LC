class Solution {
public:
    bool isBalanced(string num) {
        int odd_sum = 0;
        int even_sum = 0;
        int n = num.length();
        
        for(int i = 0;i<n;i++){
            if(i % 2 == 0){
                even_sum += num[i]-'0';
            }else{
                odd_sum += num[i]-'0';
            }
        }

        return even_sum == odd_sum;
    }
};