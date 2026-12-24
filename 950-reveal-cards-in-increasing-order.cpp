class Solution {
public:
    vector<int> deckRevealedIncreasing(vector<int>& deck) {
        sort(deck.begin(), deck.end());
        queue<int> q;
        vector<int> ans(deck.size());
        int curr = 0 ;
        for(int i = 0  ;  i < deck.size();i++){
            q.push(i);
        }
        while(!q.empty()){
            int top = q.front();
            ans[top] = deck[curr];
            curr++;
            q.pop();
            if(!q.empty()){
        int second = q.front();
            q.pop();
            q.push(second);
            }
    
        }

        return ans;
    }
};