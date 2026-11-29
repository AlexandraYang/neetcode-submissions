class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int, int>> q;
        vector<pair<int, int>> dirs = {{0, 1}, {1, 0}, {-1, 0}, {0, -1}};


        // count fresh_fruit
        // enqueue rotten orange
        int fresh_fruit = 0;
        for (int i = 0; i < grid.size(); ++i) {
            for (int j = 0; j< grid[0].size(); ++j) {
                if (grid[i][j] == 2) {
                    q.push({i, j});
                }

                if (grid[i][j] == 1) {
                    fresh_fruit++;
                }
            }
        }

        // [2,1,2]
        // q.size() = 2 

        // [LAYER] 每一次
        int ans = 0;
        
        while(!q.empty()) {
            int sz = q.size();

            bool rotten = false;
            
            // [LAYER]: orange layer
            for (int s = 0; s < sz; ++s) {
                pair<int, int> cur = q.front();
                q.pop();
                for (int d = 0; d < dirs.size(); ++d) {
                    int i_idx = cur.first + dirs[d].first;
                    int j_idx = cur.second + dirs[d].second;

                    //edge check
                    if (i_idx <0 || j_idx < 0 || i_idx >= grid.size() || j_idx >= grid[0].size() || grid[i_idx][j_idx] != 1) {
                        continue;
                    }

                    if (grid[i_idx][j_idx] == 1) {
                        grid[i_idx][j_idx] = 2;
                        q.push({i_idx, j_idx});
                        fresh_fruit--;
                        rotten = true;
                    }
                }
            }

            if (rotten) {
                ans++;
            }
            
        }

        if (fresh_fruit > 0) {
            return -1;
        }

        return ans;
    }
};
