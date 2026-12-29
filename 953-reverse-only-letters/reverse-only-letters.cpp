class Solution {
public:
    string reverseOnlyLetters(string s) {
        int left = 0;
        int right = s.length()-1;

        while(left < right){
            while(left<right && !isalpha(static_cast<unsigned char>(s[left]))){
                left++;
            }

            while(left < right && !isalpha(static_cast<unsigned char>(s[right]))) {
                right--;
            }

            if (left < right) {
                swap(s[left], s[right]);
                left++;
                right--;
            }
        }

        return s;
    }
};