class Solution {
private: 
    void dfs(int i, int j, vector<vector<int>>& heights, vector<vector<bool>>& marker, int prev_heights) {
        if (i < 0 || j < 0 || i >= heights.size() || j >= heights[0].size() || marker[i][j] == true) {
            return;
        }

        if (prev_heights > heights[i][j]) {
            return;
        }

        marker[i][j] = true;

        dfs(i+1, j, heights, marker, heights[i][j]); 
        dfs(i-1, j, heights, marker, heights[i][j]); 
        dfs(i, j+1, heights, marker, heights[i][j]); 
        dfs(i, j-1, heights, marker, heights[i][j]); 
    }

public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int m = heights.size();
        int n = heights[0].size();

        vector<vector<bool>> mark_pacific(m, vector<bool> (n, false));
        vector<vector<bool>> mark_atlantic(m, vector<bool> (n, false));


        //pacific
        for (int i = 0; i < heights.size(); ++i) {
            for (int j = 0; j < heights[0].size(); ++j) {
                if (i == 0 || j == 0) {
                    dfs(i, j, heights, mark_pacific, heights[i][j]);

                }
            }
        }


        // atlantic
        for (int i = 0; i < heights.size(); ++i) {
            for (int j = 0; j < heights[0].size(); ++j) {
                if (i == heights.size() - 1 || j == heights[0].size() - 1) {
                    dfs(i, j, heights, mark_atlantic, heights[i][j]);
                }
            }
        }

        vector<vector<int>> ans;    
        for (int i = 0; i < heights.size(); ++i) {
            for (int j = 0; j < heights[0].size(); ++j) {
                if (mark_atlantic[i][j] == true && mark_pacific[i][j] == true) {
                    ans.push_back({i, j});
                }
            }
        }

        return ans;
        
    }
};
