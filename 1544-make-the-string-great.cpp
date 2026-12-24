class Solution {
public:
    string makeGood(string s) {
        int write = 0;
        for(int read = 0; read<s.size(); read++){
            if(write>0 && (isupper(s[read]) != isupper(s[write-1])) && abs(s[read] - s[write-1]) == 32){

                write--;
            }
            else{
                s[write] = s[read];
                write++;
            }

        }

        s.resize(write);
        return s;
    }
};