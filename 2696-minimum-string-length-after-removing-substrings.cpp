class Solution {
public:
    int minLength(string s) {
        int write = 0;
        int read = 0;
        while(read<s.length()){
            if(s[read] == 'B' && write > 0 && s[write-1] == 'A'){
                write--;
            }else if(s[read] == 'D' && write > 0 && s[write-1] == 'C'){
                write--;
            }else{
            s[write] = s[read];
            write++;
            }

            read++;
        }

      return write;
    }
};