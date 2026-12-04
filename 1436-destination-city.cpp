class Solution {
public:
    string destCity(vector<vector<string>>& paths) {
        unordered_set<string> starts;
        for(auto& path: paths){
            starts.insert(path[0]);
        }
        
        for(auto& path: paths){
            if(!starts.count(path[1])){
                return path[1];
            }
        }
        return "";
    }
};