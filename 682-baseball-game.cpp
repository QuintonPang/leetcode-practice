class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int>s ;
        int ans = 0;
        for(auto & o:operations){
            if(o == "+"){
                int first = s.top();
                s.pop();
                int second = s.top();
                
                s.push(first);
                s.push(first + second);
                ans+= first+second;
            }else if(o == "D"){
                int first = s.top();
                
                s.push((first ) *2);
                ans += first *2;
            }else if(o=="C"){
                int t = s.top();
                s.pop();
                ans -= t;
            }else{
                s.push(stoi(o));
                ans+= stoi(o);
            }
        }
        
        return ans;
    }
};