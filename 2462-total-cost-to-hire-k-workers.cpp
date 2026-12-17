class Solution {
public:
    long long totalCost(vector<int>& costs, int k, int candidates) {

        int left = 0;
        int right = costs.size() - 1;
        priority_queue<int, vector<int>, greater<int>> ql;
        priority_queue<int, vector<int>, greater<int>> qr;
        for (int i = 0; i < candidates; i++) {
            ql.push(costs[i]);
            left++;
        }

        for (int i = 0; i < candidates && right >= left; i++) {
            qr.push(costs[right]);
            right--;
        }
        long long ans = 0;

        for (int i = 0; i < k; i++) {
            int maxLeft = ql.empty() ? 0 : ql.top();
            int maxRight = qr.empty() ? 0 : qr.top();

            if (qr.empty() || (!ql.empty() && ql.top() <= qr.top())) {
                ql.pop();
                ans += maxLeft;
                if (left <= right) {
                    ql.push(costs[left]);
                    left++;
                }
            } else {
                qr.pop();
                ans += maxRight;
                if (left <= right) {
                    qr.push(costs[right]);
                    right--;
                }
            }
        }

        return ans;
    }
};