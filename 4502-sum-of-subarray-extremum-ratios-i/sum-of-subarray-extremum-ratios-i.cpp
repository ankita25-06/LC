class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        double sum = 0.0;
        int n = nums.size();
        for(int i = 0; i < n;i++){
            double mn = nums[i];
            double mx = nums[i];

            for(int j = i;j<n;j++){
                mn = min<double>(mn,nums[j]);
                mx = max<double>(mx,nums[j]);

                sum += mx/mn;
            }
        }

        return sum;
    }
};