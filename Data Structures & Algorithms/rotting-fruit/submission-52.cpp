class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int, int>>q;
        int mins = 0;
        int fresh = 0;
        // Gather all rotten fruit
        for (int i = 0; i < grid.size(); ++i) {
            for (int j = 0; j < grid[0].size(); ++j) {
                if (grid[i][j] == 2) {
                    q.push({i, j});
                } else if (grid[i][j] == 1) {
                    fresh++;
                }
            }
        }

        vector<pair<int, int>> dirs = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
       
        while(!q.empty()) {
            int sz = q.size();
            bool is_rotten = false;

            // rotten orange layer !
            for (int s = 0; s < sz; ++s) {
                    pair<int, int> cur = q.front();
                    q.pop();
                    // rotten neighbors
                    for (int d = 0; d < dirs.size(); ++d) {
                        int next_i = cur.first + dirs[d].first;
                        int next_j = cur.second + dirs[d].second;

                        if (next_i < 0 || next_j < 0 || next_i >= grid.size() || next_j >= grid[0].size() || grid[next_i][next_j] != 1) {

                            continue;
                        }
                        
                        // mark as rotten
                        grid[next_i][next_j] = 2;
                        q.push({next_i, next_j});
                        fresh--;
                        is_rotten = true;
                    }
            }
            
            if (is_rotten) {
                mins++;
            }     
        }

        if (fresh > 0) {
            return -1;
        }

        return mins;

    }
};
