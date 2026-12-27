class Solution {
public:
    void dfs(int r,int c,vector<vector<char>>& grid){
        int  row = grid.size();
        int col = grid[0].size();
        grid[r][c] = '0';
        int dr[] = {-1,1,0,0};
        int dc[] = {0,0,-1,1};
        for(int i = 0;i < 4;i++){
            int nr = r+dr[i];
            int nc = c+dc[i];
            if(nr >= 0 && nr < row && nc >= 0 && nc < col && grid[nr][nc] == '1'){
                dfs(nr,nc,grid);
            }
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int rows = grid.size();
        int col = grid[0].size();
        int num = 0;

        int dr[] = {-1,1,0,0};
        int dc[] = {0,0,-1,1};

        for(int i = 0;i < rows;i++){
            for(int j = 0;j < col;j++){
                if(grid[i][j] == '1'){
                    num++;
                    dfs(i,j,grid);
                }
            }
        }
        return num;
    }
};
