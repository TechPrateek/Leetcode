class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        int n = ransomNote.size();
        int m = magazine.size();
        map<char,int>mp;
        for(int i=0;i<m;i++){
            mp[magazine[i]]++;
        }

        for(int i=0;i<ransomNote.size();i++){
            if(mp.find(ransomNote[i]) != mp.end()){
                if(mp[ransomNote[i]] > 0){
                    mp[ransomNote[i]]--;
                }
                else{
                    return false;
                }
            }
            else{
                return false;
            }

        }
        return true;

    }
};