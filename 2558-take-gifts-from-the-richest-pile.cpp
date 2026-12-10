class Solution {
public:
    long long pickGifts(vector<int>& gifts, int k) {
       priority_queue<int> pq(gifts.begin(), gifts.end());
       long long answer = accumulate(gifts.begin(), gifts.end(), 0LL);


        for(int i = 0 ; i<k; i++){
            int current = pq.top();
            pq.pop();
           int remaining = static_cast<int>(sqrt(current));

answer -= current - remaining;
pq.push(remaining);
        }

        return answer;
    }
};