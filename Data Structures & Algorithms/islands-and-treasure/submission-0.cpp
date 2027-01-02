class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        queue<pair<int,int>> q;
        int rows = grid.size();
        int cols = grid[0].size();
        // all the coordinates of the gates..
        for(int i = 0;i < rows;i++){
            for(int j = 0;j < cols;j++){
                if(grid[i][j] == 0){
                    q.push({i,j});
                }
            }
        }
        while(!q.empty()){
            int size = q.size();
            for(int i = 0; i < size; i++){
                pair<int, int> curr = q.front();
                q.pop();
                int r = curr.first;
                int c = curr.second;
                int dr[] = {-1,1,0,0};
                int dc[] = {0,0,-1,1};

                for(int j = 0;j < 4;j++){
                    int nr = r+dr[j];
                    int nc = c+dc[j];

                    if(nr < 0 || nc < 0 || nr >= rows || nc >= cols){
                        continue;
                    }
                    if(grid[nr][nc] == INT_MAX){
                        grid[nr][nc] = grid[r][c] + 1;
                        q.push({nr,nc});
                    }
                }
            }
        }
    }
};
