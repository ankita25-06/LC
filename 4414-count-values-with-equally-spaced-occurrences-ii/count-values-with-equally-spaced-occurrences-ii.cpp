class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
        unordered_map<int,vector<int>> pos;
        int n = nums.size();

        for(int i = 0;i<n;i++){
            pos[nums[i]].push_back(i);
        }

        int count = 0;
        for(const auto& [val,i] : pos){
            if(i.size() >= 3){
                int diff = i[1]-i[0];
                bool ok = true;
                for(int j = 2;j<i.size();j++){
                    if(diff != i[j]-i[j-1]){
                        ok = false;
                        break;
                    }
                }
                if (ok) count++;
            }
        }

        return count;
    }
};