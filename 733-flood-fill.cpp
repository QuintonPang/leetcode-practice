class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int originalColor = image[sr][sc];
        if(originalColor == color) return image;
        queue<pair<int,int>> q;
        q.push({sr,sc});
        while(!q.empty()){
            auto [r, c] = q.front();
            q.pop();
            if(image[r][c]==originalColor){
                image[r][c] = color;
                if(r+1<image.size() && image[r+1][c] == originalColor)q.push({r+1, c});
                if(c+1<image[0].size() && image[r][c+1] == originalColor)q.push({r, c+1});
                if(r-1>=0 && image[r-1][c] == originalColor)q.push({r-1, c});
                if(c-1>=0 && image[r][c-1] == originalColor)q.push({r, c-1});
            }

        }
        return image;
    }
};