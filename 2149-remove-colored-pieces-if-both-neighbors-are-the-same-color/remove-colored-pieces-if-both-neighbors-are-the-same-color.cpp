class Solution {
public:
    bool winnerOfGame(string colors) {
        int aCount = 0;
        int bCount = 0;

        for(int i = 1;i+1<colors.length();i++){
                if (colors[i - 1] == colors[i] && colors[i] == colors[i + 1]) {
                if (colors[i] == 'A') {
                    aCount++;
                } else {
                    bCount++;
                }
            }
        }

        return aCount > bCount;
    }
};