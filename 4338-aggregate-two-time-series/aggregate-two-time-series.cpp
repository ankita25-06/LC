class Solution {
public:
    vector<vector<int>> aggregateTimeSeries(vector<vector<int>>& series1, vector<vector<int>>& series2) {
        int i = series1.size()-1;
        int j = series2.size()-1;
        int val1 = 0,val2 = 0;
        vector<vector<int>> res;

        while(i >= 0 || j >= 0){
            int t1 = (i >= 0)?series1[i][0] : INT_MIN;
            int t2 = (j >= 0)?series2[j][0] : INT_MIN;

            int t = max(t1,t2);

            if(t1 == t){
                val1 = series1[i][1];
                i--;
            }
            if (t2 == t) {
                val2 = series2[j][1];
                j--;
            }

            res.push_back({t,val1+val2});
        }

        reverse(res.begin(), res.end());
        return res;
    }
};