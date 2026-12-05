class Solution {
    private int f(String s){
        char minChar = 'z' + 1;
        int count = 0;

        for (int i = 0; i < s.length(); i++) {
            char c = s.charAt(i);
            if (c < minChar) {
                minChar = c;
                count = 1;
            } else if (c == minChar) {
                count++;
            }
        }
        return count;
    }
    private int countGreater(int[] sortedFreqs, int target) {
        int left = 0;
        int right = sortedFreqs.length;

        while (left < right) {
            int mid = left + (right - left) / 2;
            if (sortedFreqs[mid] <= target) {
                left = mid + 1;
            } else {
                right = mid;
            }
        }
        return sortedFreqs.length - left;
    }
    public int[] numSmallerByFrequency(String[] queries, String[] words) {
        int[] wordFreqs = new int[words.length];
        for (int i = 0; i < words.length; i++) {
            wordFreqs[i] = f(words[i]);
        }
        Arrays.sort(wordFreqs);

        int[] answer = new int[queries.length];
        for (int i = 0; i < queries.length; i++) {
            int qFreq = f(queries[i]);
            answer[i] = countGreater(wordFreqs, qFreq);
        }
        return answer;
    }
}