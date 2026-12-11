class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
        unordered_map<int,vector<int>> pos;
        int n = nums.size();

        for(int i = 0;i<n;i++){
            pos[nums[i]].push_back(i);
        }

        int x = 0;
        for(const auto& [val,idx] : pos){
            if(idx.size() == 3){
                if(idx[1]-idx[0] == idx[2]-idx[1]){
                    x++;
                }
            }
        }
        return x;
    }
};