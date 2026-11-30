class Solution {
public:
    int countConsistentStrings(string allowed, vector<string>& words) {
        int n = words.size();
        int cnt = 0;

        for(int i = 0; i < n; i++) {
            bool flag = true;

            for(int j = 0; j < words[i].size(); j++) {
                bool found = false;

                for(int k = 0; k < allowed.size(); k++) {
                    if(words[i][j] == allowed[k]) {
                        found = true;
                        break;
                    }
                }

                if(found == false) {
                    flag = false;
                    break;
                }
            }

            if(flag == true) {
                cnt++;
            }
        }

        return cnt;
    }
};