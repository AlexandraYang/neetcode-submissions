class Solution {
public:
    void solve(vector<vector<char>>& board) {

        queue<pair<int, int>> q;

        // Start from 'O' on the edge
        for (int i = 0; i < board.size(); ++i) {
            for (int j = 0; j < board[0].size(); ++j) {
                if ( (i == 0 || i == board.size() - 1 || j == 0 || j == board[0].size() - 1 ) && board[i][j] == 'O') {
                    q.push({i, j});
                    board[i][j] = 'S';
                }
            }
        }

        vector<pair<int, int>> dirs = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
        while (!q.empty()) {
            pair<int, int> cur = q.front();
            q.pop();

            for (int d = 0; d < dirs.size(); ++d) {
                int i_idx = cur.first + dirs[d].first;
                int j_idx = cur.second + dirs[d].second;

                if (i_idx < 0 || j_idx < 0 || i_idx >= board.size() || j_idx >= board[0].size() || board[i_idx][j_idx] != 'O' ) {
                    continue;
                }

             
                // mark S to those reachable
                if (board[i_idx][j_idx] == 'O') {
                    board[i_idx][j_idx] = 'S';
                    q.push({i_idx, j_idx});
                }
               

               
            }
        }

        for (int i = 0; i < board.size(); ++i) {
            for (int j = 0; j < board[0].size(); ++j) {
                if (board[i][j] == 'O') {
                    board[i][j] = 'X';
                }

            }
        }

        for (int i = 0; i < board.size(); ++i) {
            for (int j = 0; j < board[0].size(); ++j) {
                if (board[i][j] == 'S') {
                    board[i][j] = 'O';
                }

            }
        }
    }
};
