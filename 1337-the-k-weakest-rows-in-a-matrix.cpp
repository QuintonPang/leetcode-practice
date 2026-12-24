class Solution {
public:
vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
priority_queue<pair<int,int>> pq;
for(int i = 0; i<mat.size(); i++){

 int left =0;
 int right = mat[i].size();
 while(left<right){
     int mid = left + (right-left)/2;
     if(mat[i][mid] == 1){
         left = mid +1;
     }else{
         right = mid;
     }
     }
     
     pq.push({right, i});
 

if(pq.size()>k){  
           
            pq.pop();  
        }  

      }

    vector<int> ans(k);  

    for(int i = 0 ; i<k ; i++){  
        auto [current, index] = pq.top();  
        pq.pop();  
        ans[k-i-1] = (index);  
    }  
    return ans;  
}

};