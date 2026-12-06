class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        unordered_set<int> visited;
        queue<int> q;
        q.push(0);
        visited.insert(0);
                
        while(!q.empty()){
            int current = q.front();
            q.pop();
            
            for(int room: rooms[current]){
                
              if(!visited.count(room))  q.push(room);
              visited.insert(room);
              
            }
            
           
            
        }
        
        return visited.size()==rooms.size();
    }
};