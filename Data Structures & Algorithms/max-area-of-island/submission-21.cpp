class Solution {
private:
    int max_num = 0;
    int dfs(int i, int j, vector<vector<int>>& grid) {
        if (i < 0 || j < 0 || i >= grid.size() || j >= grid[0].size() || grid[i][j] == 0) {
            return 0;
        }

        // visited
        grid[i][j] = 0;

        return  1 + ( dfs(i+1, j, grid) + dfs(i-1, j, grid) +  dfs(i, j+1, grid) +  dfs(i, j-1, grid));
    }

public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        
        for (int i = 0; i < grid.size(); ++i) {
            for (int j = 0; j < grid[0].size(); ++j) {
                if (grid[i][j] == 1) {
                    max_num = max(dfs(i, j, grid),max_num) ;
                }
            }
        }

        return max_num;
    }
};
