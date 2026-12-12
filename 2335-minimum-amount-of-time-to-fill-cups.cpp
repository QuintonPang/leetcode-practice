class Solution {
public:
    int fillCups(vector<int>& amount) {
        priority_queue<int> pq;
        int answer = 0;
        for(int i =0;i<3;i++){
            if(amount[i]>0) pq.push(amount[i]);
        }
        while(!pq.empty()&&pq.size()>=2){
            int first = pq.top();
            pq.pop();
            int second = pq.top();
            pq.pop();
            
            if((--first)>0) pq.push(first);
            if((--second)>0) pq.push(second);
            answer++;
        }
        if(!pq.empty())
        answer+= pq.top();
        return answer;
    }
};