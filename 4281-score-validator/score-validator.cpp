class Solution {
public:
    vector<int> scoreValidator(vector<string>& events) {
        vector<int> ans(2,0);
        
        for(const string& event : events){
            if(event == "W"){
                ans[1]++;
            }else if(event == "WD" || event == "NB"){
                ans[0]++;
            }else{
                int n = stoi(event);
                ans[0]+=n;
            }
            if(ans[1]==10)break;
        }
        return ans;
    }
};