class Solution {
public:
    long long minEnergy(int n, int brightness, vector<vector<int>>& intervals) {
        long long minBulbs = (brightness+2)/3;

        sort(intervals.begin(),intervals.end());
        long long totalTime = 0;
        long long curStart = intervals[0][0];
        long long curEnd = intervals[0][1];

        for(int i = 1;i<intervals.size();i++){
            if(intervals[i][0] <= curEnd){
                curEnd = max(curEnd,(long long)intervals[i][1]);
            }else{
                totalTime += (curEnd - curStart + 1);
                curStart = intervals[i][0];
                curEnd = intervals[i][1];
            }
        }

        totalTime += (curEnd - curStart + 1);

        return totalTime*minBulbs;
    }
};