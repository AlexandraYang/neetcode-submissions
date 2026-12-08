class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        queue<pair<int, int>> q;
        int num_island = 0;

        vector<pair<int, int>> dirs = {{1, 0}, {-1, 0}, {0, -1}, {0, 1}};
        for (int i = 0; i < grid.size(); ++i) {
            for (int j = 0; j < grid[0].size(); ++j) {
                if (grid[i][j] == '1') {
                    q.push({i, j});
                    grid[i][j] = '0';
                   num_island++;
                }
                 
                

                while (!q.empty()) {
                    pair<int, int> cur = q.front();
                    q.pop();

                    for (int d = 0; d < dirs.size(); ++d) {
                        int next_i = cur.first + dirs[d].first;
                        int next_j = cur.second + dirs[d].second;

                        if (next_i < 0 || next_j < 0 || next_i >= grid.size() || next_j >= grid[0].size() || grid[next_i][next_j] != '1') {
                            continue;
                        }
                        q.push({next_i, next_j});
                        grid[next_i][next_j] = '0';
                    }

                }
            }
        }

        return num_island;
    }
};
