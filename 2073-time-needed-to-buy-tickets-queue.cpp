class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        queue<pair<int, int>> q ;
        for(int i = 0; i< tickets.size();i++){
            q.push({i, tickets[i]});
        }
        int sec = 0;
        while(!q.empty()){
            sec++;
            auto [ index, ticket ] = q.front();
            q.pop();
            --ticket;
            if(index == k && ticket == 0) return sec;

            if(ticket>0) q.push({index, ticket});
        }
        return -1;
    }
};
