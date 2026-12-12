class Solution {
public:
    int passThePillow(int n, int time) {
        int pos = 1;
        int dir = 1;

        while(time--) {
            pos += dir;

            if(pos == n || pos == 1) {
                dir = -dir;
            }
        }
        return pos;
    }
};