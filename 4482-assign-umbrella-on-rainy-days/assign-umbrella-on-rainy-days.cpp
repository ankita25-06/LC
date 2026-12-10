class Solution {
public:
    vector<string> assignUmbrella(vector<int>& rain) {
        vector<string> ans;
        string s1 = "Alice";
        string s2 = "Bob";
        string s3 = "None";
        int n = rain.size();
        int c1 = 0;
        int c2 = 0;

        for(int i = 0;i<n;i++){
           bool bobNeeds = (rain[i] == 1);
            bool aliceNeeds = (i < n - 1 && rain[i] == 1 && rain[i + 1] == 1);

            if(aliceNeeds && bobNeeds){
                if(c1 <= c2){
                    ans.push_back(s1);
                    c1++;
                }else{
                    ans.push_back(s2);
                    c2++;
                }
            }else if(bobNeeds){
                ans.push_back(s2);
                c2++;
            }else{
                ans.push_back(s3);
            }
        }

        return ans;
    }
};