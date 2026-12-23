class Solution {
public:
    bool solve(int i , int j, int k, vector<vector<char>>& board, int m, int n, string word, vector<vector<int>>& vis, vector<int>& di, vector<int>& dj) {
        if(k == word.size() - 1) {
            return true;
        }
        vis[i][j] = 1;

        for(int ind = 0; ind < 4; ind++) {
            int nexti = i + di[ind];
            int nextj = j + dj[ind];
            if(nexti >= 0 && nextj >= 0 && nexti < m && nextj < n && !vis[nexti][nextj] && board[nexti][nextj] == word[k + 1]) {        
                if(solve(nexti, nextj, k + 1, board, m, n, word, vis, di, dj)) {
                    return true;
                }
                
            }
        }
        vis[i][j] = 0;
        return false;
    }

    bool exist(vector<vector<char>>& board, string word) {
        int m = board.size();
        int n = board[0].size();
        vector<vector<int>> vis(m, vector<int>(n, 0));
        vector<int> di = {1, 0, 0 , -1};
        vector<int> dj = {0, -1, 1, 0};
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(board[i][j] == word[0]) {
                    if (solve(i, j, 0, board, m, n, word, vis, di, dj)) {
                        return true;
                    } 
                }
            }
        }
        return false;
    }
};