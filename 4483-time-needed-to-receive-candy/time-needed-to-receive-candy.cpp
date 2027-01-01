class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int children = numChildren+1;
        int time = 0;
        
        while(true){
            int c_take = min(children, 8);
            int a_take = min(numAdults, 4);
            int rem = 12 - c_take - a_take;

            int c_extra = min(max(0, children - c_take), rem);
            c_take += c_extra;
            rem -= c_extra;

            int a_extra = min(max(0, numAdults - a_take), rem);
            a_take += a_extra;

            children -= c_take;
            numAdults -= a_take;

            if (children <= 0) return time;
            time += 5;
        }
    }
};