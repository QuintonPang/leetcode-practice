class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        queue<int> q ;
        vector<bool> visited(isConnected.size());
        int answer = 0;
        for(int i = 0; i<isConnected.size(); i++){
            if(!visited[i]) {
                answer++;
                q.push(i);
                visited[i] = true;
            }
            while(!q.empty()){
                int current = q.front();
                q.pop();
                for(int j = 0; j<isConnected[current].size(); j++){
                    if(isConnected[current][j] == 1 && !visited[j]){
                        q.push(j);
                        visited[j] = true;
                    }
                }
            }
        }
        return answer;
    }
};