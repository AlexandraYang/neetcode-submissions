class Solution {
private: 
    void dfs (int i, int j, vector<vector<int>>& heights, vector<vector<bool>>& marker, int prev_height) {
        // edge check
        if (i < 0 || j < 0 || i >= heights.size() || j >= heights[0].size()) {
            return;
        }

        // return if visited
        if (marker[i][j] == true) {
            return;
        }

        // return if water cannot flood
        if (heights[i][j] < prev_height) {
            return;
        }

        // mark on the graph 
        marker[i][j] = true;


        // Run DFS for neighbors
        dfs(i+1, j, heights, marker, heights[i][j]); 
        dfs(i-1, j, heights, marker, heights[i][j]);
        dfs(i, j+1, heights, marker, heights[i][j]); 
        dfs(i, j-1, heights, marker, heights[i][j]);

    }
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        /*
            Flood uphill from each ocean's border into its own map, then keep the cells both maps reached
        */
        vector<vector<int>> ans;

        int m = heights.size(), n = heights[0].size(); 
        vector<vector<bool>> marker_of_pacific(m, vector<bool>(n, false));
        vector<vector<bool>> marker_of_atlantic(m, vector<bool>(n, false));


        // Pacific
        for (int i = 0; i < heights.size(); ++i) {
            for (int j = 0; j < heights[0].size() ; ++j) {
                if (i == 0 ||  j == 0 ) {
                    dfs(i, j, heights, marker_of_pacific, heights[i][j]);
                    
                }
            }
        }


          // Atlantic
        for (int i = 0; i < heights.size(); ++i) {
            for (int j = 0; j < heights[0].size() ; ++j) {
                if (i == heights.size()-1 ||  j == heights[0].size()-1 ) {
                    dfs(i, j, heights, marker_of_atlantic, heights[i][j]);
                    
                }
            }
        }


        for (int i = 0; i < heights.size(); ++i) {
            for (int j = 0; j < heights[0].size() ; ++j) {
                if (marker_of_pacific[i][j] == true && (marker_of_atlantic[i][j] == true)) {
                    ans.push_back({i, j});
                }
            }
        }

        return ans;
    }
};
