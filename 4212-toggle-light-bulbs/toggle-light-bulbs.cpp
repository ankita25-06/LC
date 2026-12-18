class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> light_bulb(101,false);

        for(int b : bulbs){
            light_bulb[b] = !light_bulb[b];
        }

        vector<int> ans;
        for(int i = 0;i<101;i++){
            if(light_bulb[i]){
                ans.push_back(i);
            }
        }

        return ans;
    }
};