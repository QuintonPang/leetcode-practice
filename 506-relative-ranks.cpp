class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        priority_queue<pair<int,int>> pq;
        for(int i = 0; i<score.size(); i++){
            pq.push({score[i], i});
        }
        vector<string> answer(score.size());
        for(int i = 0 ; i<score.size();i++){
            auto [ s,  index] = pq.top();
            pq.pop();
            string rank = to_string(i+1);
            if(rank == "1"){
                answer[index] = "Gold Medal";
            }else if(rank == "2"){
                answer[index] = "Silver Medal";
            }else if(rank == "3"){
                answer[index] = "Bronze Medal";
            }else{
                answer[index] = rank;
            }

        }
        return answer;
    }
};