class Solution {
    public String decryptMessage(String s) {
        String[] tokens = s.split(" ");
        StringBuilder result = new StringBuilder();

        for(int i = 0;i<tokens.length;i++){
            String token = tokens[i];

            int indx = token.indexOf('#');
            String word = token.substring(0,indx);

            long key = Long.parseLong(token.substring(indx+1));
            int shift = (int) (key % 26);

            for (int j = 0; j < word.length(); j++) {
                char c = word.charAt(j);
                int idx = ((c - 'a' - shift) % 26 + 26) % 26;
                result.append((char) ('a' + idx));
            }

            if (i < tokens.length - 1) {
                result.append(' ');
            }
        }
        return result.toString();
    }
}