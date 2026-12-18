class Solution {
public:
    int sumDivisibleByK(vector<int>& nums, int k) {
        vector<int> freq(101,0);
        for(int num : nums){
            freq[num]++;
        }

        int sum = 0;
        for(int num : nums){
            if(freq[num] % k == 0){
                sum += num;
            }
        }

        return sum;
    }
};