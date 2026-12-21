class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        
        stack <int> s;
        
        for(int asteroid: asteroids){
            
            
           
           
           bool destroyed 
           = false;
            while(!s.empty()&& asteroid < 0 && s.top() >0){
                if(abs(asteroid)> s.top()) {
              s.pop();      
                }else if(abs(asteroid) == s.top()){
                    destroyed = true;
                  s.pop();
                  break;  
                }else {
                    destroyed =
                     true;
                     break;
                }
                
        
            }
             if(!destroyed)       s.push(asteroid);
            
        }
        
        vector<int> ans;
        while(!s.empty()){
            ans.push_back(s.top());
            s.pop();
        }
        
         reverse(ans.begin(),ans.end());
         return ans;
    }
};