class Solution {
public:
    vector<int> getOrder(vector<vector<int>>& tasks) {
        vector<vector<int>> sortedTasks;

        for (int i = 0; i < tasks.size(); i++) {
            sortedTasks.push_back({tasks[i][0], tasks[i][1], i});
        }

        sort(sortedTasks.begin(), sortedTasks.end());
        vector<int> answer;
        long long current = 0;
        int i = 0;
        priority_queue<pair<int, int>, vector<pair<int, int>>,
                       greater<pair<int, int>>>
            q;
        while (answer.size() < sortedTasks.size()) {

            if (q.empty() && i < sortedTasks.size()) {
                current = max(current, (long long)sortedTasks[i][0]);
            }

            while (i < sortedTasks.size() &&
                   (sortedTasks[i][0] <= current )) {
                q.push({sortedTasks[i][1], sortedTasks[i][2]});
                i++;
            }

            auto [duration, index] = q.top();
            q.pop();
            current += duration;

            answer.push_back(index);
        }

        return answer;
    }
};