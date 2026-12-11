class Solution {
public:
    bool divideArray(vector<int>& nums) {
        vector<int> freq(501);
        for(int num : nums){
            freq[num]++;
        }
        for(int num : nums){
            if(freq[num] % 2 != 0)return false;
        }

        return true;
    }
};