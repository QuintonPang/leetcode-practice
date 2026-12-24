class Solution {
public:
    string removeOuterParentheses(string s) {

        // time: O(n)
        // space: O(1)
        int depth = 0;
        string answer = "";
        for (char c : s) {
            if (c == ')') {
                depth--;

             if(depth>0) answer+=c;
            } else {
                   if(depth > 0 ) answer +=c;
                depth++;
            }
           
        }

        return answer;
    }
};