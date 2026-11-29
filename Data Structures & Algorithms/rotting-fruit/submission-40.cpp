class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int, int>> q;
        vector<pair<int, int>> dirs = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
        int ans = 0;

        int fresh_fruit = 0;

        // [2, 1, 2]
        for (int i = 0; i < grid.size(); ++i) {
            for (int j = 0; j < grid[0].size(); ++j) {
                if (grid[i][j] == 2) {
                    q.push({i, j});
                    // get all fruit
                }

                if (grid[i][j] == 1) {
                    fresh_fruit++;
                }
            }
        }

        while(q.empty()!= true) {
            int sz = q.size();
             bool is_effected = false;
            // layer of orange
             // how many are in this layer
            for (int sz_num = 0; sz_num < sz; ++sz_num ) {
                pair<int, int> cur = q.front();
                q.pop();
               
                for (int d = 0; d < dirs.size(); ++d) {
                    int i_idx = cur.first + dirs[d].first;
                    int j_idx = cur.second + dirs[d].second;

                    if (i_idx < 0 || j_idx < 0 || i_idx >= grid.size() || 
                            j_idx >= grid[0].size() || grid[i_idx][j_idx] != 1) {
                        continue;
                    }

                    if (grid[i_idx][j_idx] == 1) {
                        q.push({i_idx, j_idx});
                        grid[i_idx][j_idx] = 2;
                        fresh_fruit--;

                        is_effected = true;
                    }
                    
                }
                
            }

            if (is_effected) {
                    ans++;
                }

            
            
        }
                    


        if (fresh_fruit >= 1) {
            return -1;
        }
        
        return ans;
    }
};
