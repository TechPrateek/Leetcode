class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int score = 0;
        for (int i = 0; i < chars.size(); i++) {
            int cnt = 0;

            for (int j = 0; j < word.size(); j++) {
                if (chars[i] == word[j]) {
                    cnt++;
                }
            }
            score += min(cnt, limits[i]);
        }

        return score;
    }
};