class Solution {
public:
    int elevatorRequests(int n, vector<int>& requests) {
        int time = 0;
        int currFloor = 0;
        for(int floor : requests){
            if(floor <= n){
                time += abs(currFloor-floor);
                currFloor = floor;
            }
        }
        return time;
    }
};