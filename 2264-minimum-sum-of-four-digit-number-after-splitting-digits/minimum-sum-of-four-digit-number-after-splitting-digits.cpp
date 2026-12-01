
class Solution {
public:
    int minimumSum(int num) {
        vector<int> v;

        while(num > 0) {
            int digit = num % 10;
            v.push_back(digit);
            num /= 10;
        }

        sort(v.begin(), v.end());

        int new1 = v[0] * 10 + v[2];
        int new2 = v[1] * 10 + v[3];

        return new1 + new2;
    }
};
