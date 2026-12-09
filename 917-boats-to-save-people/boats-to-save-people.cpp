class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        int total = 0;
        for(int weight:people){
            total += weight;
        }
        if(total <= limit)return 1;

        sort(people.begin(),people.end());
        int left = 0;
        int right = people.size()-1;
        int boats = 0;

        while (left <= right) {
            if (people[left] + people[right] <= limit) {
                ++left;
            }
            --right;
            ++boats;
        }

        return boats;
    }
};