class Solution {
public:
    //int num = 1;
    int dfs(int r,int c,vector<vector<int>>& grid){
        int  row = grid.size();
        int col = grid[0].size();
        grid[r][c] = 0;
        int area = 1;

        int dr[] = {-1,1,0,0};
        int dc[] = {0,0,-1,1};
        for(int i = 0;i < 4;i++){
            int nr = r+dr[i];
            int nc = c+dc[i];
            if(nr >= 0 && nr < row && nc >= 0 && nc < col && grid[nr][nc] == 1){
                area += dfs(nr,nc,grid);
                //num++;
            }
        }
        return area;
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int rows = grid.size();
        int col = grid[0].size();
        //int num = 0;

        // int dr[] = {-1,1,0,0};
        // int dc[] = {0,0,-1   ,1};

        int maxArea = 0;

        for(int i = 0;i < rows;i++){
            for(int j = 0;j < col;j++){
                if(grid[i][j] == 1){
                    //num++;
                    int area = dfs(i,j,grid);
                    maxArea = max(area,maxArea);
                }
            }
        }
        return maxArea;
    }
};
