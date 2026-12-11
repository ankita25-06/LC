class Solution {
public:
    string addBinary(string a, string b) {
    string result = "";
        int i = a.length() - 1;
        int j = b.length() - 1;
        int carry = 0;
        
        while (i >= 0 || j >= 0 || carry) {
            int currentsum = carry;
            if (i >= 0) currentsum += a[i--] - '0';
            if (j >= 0) currentsum += b[j--] - '0';
            result += (currentsum % 2) + '0';
            carry = currentsum / 2;
    }
    reverse(result.begin(), result.end());
        
        return result;
    }
};