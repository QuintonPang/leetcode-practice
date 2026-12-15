class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {
        unordered_map<string, int> m;
        struct Compare {
            bool operator()(const pair<int, string>& a,
                            const pair<int, string>& b) const {
                if (a.first != b.first)
                    return a.first > b.first;

                return a.second < b.second;
            }
        };
        for (const string& word : words) {
            m[word]++;
        }

        // min heap
        priority_queue<pair<int, string>, vector<pair<int, string>>,
                       Compare>
            q;
        for (auto& [word, frequency] : m) {
            q.push({frequency, word});
            if (q.size() > k) {
                q.pop();
            }
        }

        vector<string> ans(k);
        for (int i = k - 1; i >= 0 ; i--) {
            auto [freq, s] = q.top();
            q.pop();
            ans[i] = s;
        }

        return ans;
    }
};