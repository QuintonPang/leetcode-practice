class Solution {
public:
    int findChampion(vector<vector<int>>& grid) {
        int current = 0;
        for(int i = 0;i<grid.size();i++){
            while(grid[i][current]==1){
                current++;
            }
        }
        
        return current;
    }
};