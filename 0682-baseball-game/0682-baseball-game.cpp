class Solution {
public:
    int calPoints(vector<string>& operations) {
        int n = operations.size();
        vector<int>v;
        for(int i=0;i<n;i++){
            if(operations[i]=="+"){
                int sum = v[v.size() - 1] + v[v.size() - 2];
                v.push_back(sum);
            }
            else if (operations[i] == "D") {
                int doubleScore = 2 * v.back();
                v.push_back(doubleScore);
            }
            else if (operations[i] == "C") {
                v.pop_back();
            }
            else {
                v.push_back(stoi(operations[i]));
            }
        }
        int total = 0;
        for(int i=0;i<v.size();i++){
            total+=v[i];
        }
        return total;
    }
};