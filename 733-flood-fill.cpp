class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int originalColor = image[sr][sc];
        if(originalColor == color) return image;
        queue<pair<int,int>> q;
        q.push({sr,sc});
        image[sr][sc] = color;
        while(!q.empty()){
            auto [r, c] = q.front();
            q.pop();
            // if(image[r][c]==originalColor){
                if(r+1<image.size() && image[r+1][c] == originalColor){ image[r+1][c] = color; q.push({r+1, c});}
                if(c+1<image[0].size() && image[r][c+1] == originalColor){ image[r][c+1] = color;q.push({r, c+1});}
                if(r-1>=0 && image[r-1][c] == originalColor){ image[r-1][c] = color;q.push({r-1, c});}
                if(c-1>=0 && image[r][c-1] == originalColor){ image[r][c-1] = color;q.push({r, c-1});}
            // }

        }
        return image;
    }
};