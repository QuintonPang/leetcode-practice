class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        int types [2] = {0,0};
        for(int i = 0; i < students.size(); i++){
            types[students[i]]++;
        }
     for(int sandwich: sandwiches){
        if(types[sandwich] == 0){
            break;
        }
    types[sandwich]--;
     }
     int ans = 0;
     for(int i = 0 ; i<2;i++){
        ans+= types[i];
     }
     return ans;
    }
};