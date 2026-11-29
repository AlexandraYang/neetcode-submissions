class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) {
        
        // land cell neighbor ->  edge line num 
        //              0      -> 4 
        //              1       -> 3
        //              2       -> 2
        //              3       -> 1
        //              4       -> 0

        vector<pair<int, int>> dirs = {{0, -1}, {1, 0}, {-1, 0}, {0, 1}};
        int ans = 0;
        
        for (int i = 0; i < grid.size(); ++i) {
            for (int j = 0; j < grid[0].size() ; ++j) {

                int neighbors_cnt = 0;


                // Do not enter water cell
                if (grid[i][j] == 0) {
                    continue;
                }

                for (int d = 0; d < dirs.size(); ++d) {
                    int i_idx = i + dirs[d].first;
                    int j_idx = j + dirs[d].second;

                    if (i_idx < 0 || j_idx < 0 || i_idx >= grid.size() || j_idx >= grid[0].size() || grid[i_idx][j_idx] == 0) {
                        continue;
                    }

                    if (grid[i_idx][j_idx] == 1) {
                        neighbors_cnt++;
                       
                    }
                    
                }

                ans += (4-neighbors_cnt);
            }
        }

        return ans;
    }
};