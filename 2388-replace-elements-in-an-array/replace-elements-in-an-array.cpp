class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        unordered_map<int,int> valToIdx;
        valToIdx.reserve(n);
        
        for(int i = 0;i<n;i++){
            valToIdx[nums[i]] = i;
        }

        for(const auto& op : operations){
            int oldVal = op[0];
            int newVal = op[1];

            auto it = valToIdx.find(oldVal);
            if (it != valToIdx.end()) {
                int idx = it->second;
                nums[idx] = newVal;
                valToIdx.erase(it);
                valToIdx[newVal] = idx;
            }
        }
        return nums;
    }
};