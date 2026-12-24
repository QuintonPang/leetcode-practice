class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        // O(V) space complexity
        vector<int> in (n);
        vector<int> out(n);

        // O(E) time complexity
        for(auto& t: trust){
            int u = t[0];
            int v = t[1];

            in[v-1]++;
            out[u-1]++;
        }

        // O(V) time complexity
        for(int i = 0; i< n;i++){
            if(in[i] == n-1 && out[i] == 0) return i+1;
        }
        return -1;

        // O(V+E) time complexity
        // O(V) space complexity
    }
};