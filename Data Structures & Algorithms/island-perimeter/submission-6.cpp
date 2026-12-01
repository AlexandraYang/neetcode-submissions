class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) {
        // Every cell node and their neighbors have certain formula 
        /*
            [Node perimeter]      [neighbors num]
                4                       0
                3                       1
                2                       2
                1                       3
                0                       4   
        */ 

        // We don't need BFS or DFS for complex visited table 
        // we just double loop is enough. 

        int nums = 0;
        vector<pair<int, int>> dirs = {{0, 1}, {-1, 0}, {1, 0}, {0, -1}};
        for (int i = 0; i < grid.size(); ++i) {
            for (int j = 0; j < grid[0].size(); ++j) {
                int neighbor_num = 0;

                if (grid[i][j] != 1) {
                    continue;
                }
                for (int d = 0; d < dirs.size(); ++d) {
                    int i_idx = i + dirs[d].first;
                    int j_idx = j + dirs[d].second;

                    if (i_idx < 0 || j_idx < 0 || i_idx >= grid.size() || j_idx >= grid[0].size() || grid[i_idx][j_idx] == 0) {
                        continue;
                    }
                    neighbor_num ++;
                }

                nums += 4 - neighbor_num;

            }
        }

        return nums;
    }
};