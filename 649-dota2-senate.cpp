class Solution {
public:
    string predictPartyVictory(string senate) {
        queue<int> rq;
        queue<int> dq;
        for (int i = 0; i < senate.length(); i++) {
            if (senate[i] == 'R')
                rq.push(i);
            else
                dq.push(i);
        }
        while (!rq.empty() && !dq.empty()) {
            int r = rq.front();
            int d = dq.front();
            rq.pop();
            dq.pop();
            if (r > d) {
                                dq.push(d+senate.length());

            } else {
                rq.push(r+senate.length());
            }
        }

        return rq.size() > 0 ? "Radiant" : "Dire";
    }
};