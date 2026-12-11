class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {
        vector<int> even,odd;

        for(int num : nums){
            if(num % 2 == 0){
                even.push_back(num);
            }else{
                odd.push_back(num);
            }
        }

        int i = 0,j = 0;
        for(int n = 0;n<nums.size();n++){
            if(n%2 == 0){
                nums[n] = even[i++];
            }else{
                nums[n] = odd[j++];
            }
        }

        return nums;
    }
};