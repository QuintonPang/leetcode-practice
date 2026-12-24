class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int,int >m;
        stack<int> s;
        for(int num: nums2){
            while(!s.empty()){
                int last = s.top();
                if(num>last){
                    s.pop();
                    m[last] = num;
                }else break;
            }
            s.push(num);
        }
        
        vector<int>ans;
        
        for(int num:nums1){
            if(m.count(num)){
                ans.push_back(m[num]);
            }else{
                ans.push_back(-1);
            }
        }
        return ans;
    }
};