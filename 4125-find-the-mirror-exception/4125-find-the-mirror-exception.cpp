class Solution {
public:
    int findMirrorException(vector<int>& nums) {

        for(int i=0;i<nums.size();i++){
            int n=nums[i];
            int rev = 0;

            while (n > 0) {
                int digit = n % 10;       
                rev = rev * 10 + digit;   
                n = n / 10;               
            }
            bool flag=false;
            for(int j = 0; j < nums.size(); j++) {

                if( rev == nums[j]) {
                    flag = true;
                    break;
                }
            }
            if(!flag) {
                return nums[i];
            }
        }
        return -1;
    }
};