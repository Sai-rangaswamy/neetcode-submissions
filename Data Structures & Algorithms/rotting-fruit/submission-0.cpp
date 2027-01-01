class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int,int>> q;
        int fresh = 0;
        int minutes = 0;

        int row = grid.size();
        int col = grid[0].size();

        for(int i = 0;i < row;i++){
            for(int j = 0;j < col;j++){
                if(grid[i][j] == 1){
                    fresh++;
                }
                if(grid[i][j] == 2){
                    q.push({i,j});
                }
            }
        }

        while(!q.empty() && fresh > 0){
            int size = q.size();
            for(int i = 0; i < size; i++){
                // Take the front orange
                pair<int, int> curr = q.front();
                q.pop();
                int r = curr.first;
                int c = curr.second;
                
                // Check its four neighbours
                // If neighbour is fresh:
                int dr[] = {-1,1,0,0};
                int dc[] = {0,0,-1,1};

                for(int d = 0;d < 4;d++){
                    int nr = r+dr[d];
                    int nc = c+dc[d];

                    if(nr >= 0 && nr < row && nc >= 0 && nc < col && grid[nr][nc] == 1){
                        grid[nr][nc] = 2;
                        q.push({nr,nc});
                        fresh--;
                    }
                }
            }
            minutes++;
        }
        if(fresh == 0){
            return minutes;
        }
        return -1;

    }
};
