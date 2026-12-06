class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        
        vector<pair<int, int>> dirs = {{0, 1}, {-1, 0}, {1, 0}, {0, -1}};
        queue<pair<int, int>> q; // treasure queue axie
        for (int i = 0; i < grid.size(); ++i) {
            for (int j = 0; j < grid[0].size(); ++j) {
                if (grid[i][j] == 0) {
                    q.push({i, j});
                }
            }
        }

        while (!q.empty()) {
            
            int sz = q.size();
            pair<int, int> curr = q.front();
            q.pop();
            // 上下左右 
            for (int d = 0; d < dirs.size(); ++d) {
                int i_next = curr.first +  dirs[d].first;
                int j_next = curr.second +  dirs[d].second;
                
                
                if (i_next < 0 || j_next < 0 || i_next >= grid.size() || j_next >= grid[0].size() || grid[i_next][j_next] == 0 || grid[i_next][j_next] == -1) {
                    continue;
                } 

                if (grid[i_next][j_next] == 2147483647 ) {
                    // first time
                    grid[i_next][j_next] = grid[curr.first][curr.second] + 1;
                    q.push({i_next, j_next});
                  
                    continue;
                }
            }
 
        }
    }
};
