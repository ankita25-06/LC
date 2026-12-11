class Solution {
public:
    vector<int> sortEvenOdd(vector<int>& nums) {
        int n = nums.size();
        for(int i = 0;i<n;i++){
            bool even = (i %2 == 0)? true:false;
            for(int j = i+1;j<n;j++){
                if(i % 2 == j % 2){
                    if(even){
                        if(nums[i] > nums[j]){
                            swap(nums[i],nums[j]);
                        }
                    }else{
                        if(nums[i] < nums[j]){
                            swap(nums[i],nums[j]);
                        }
                    }
                }
            }
        }

        return nums;
    }
};