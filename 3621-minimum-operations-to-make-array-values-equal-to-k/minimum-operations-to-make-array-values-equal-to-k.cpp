class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        unordered_set<int> greaterValues;
        for(int num : nums){
            if(num < k){
                return -1;
            }
            if(num > k){
                greaterValues.insert(num);
            }
        }

        return greaterValues.size();
    }
};