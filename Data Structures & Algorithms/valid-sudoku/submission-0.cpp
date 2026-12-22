class Solution {
   public:
    bool isValidSudoku(vector<vector<char>>& board) {
        return checkRows(board) && checkCols(board) && checkBlocks(board);
    }
    bool seen(vector<char>& cells) {
        bool used[9] = {false};
        for (char ch : cells) {
            if (ch == '.') continue;
            int idx = ch - '1';
            if (used[idx]) return false;
            used[idx] = true;
        }
        return true;
    }
    bool checkRows(vector<vector<char>>& board) {
        for (int r = 0; r < 9; r++) {
            if (!seen(board[r])) return false;
        }
        return true;
    }
    bool checkCols(vector<vector<char>>& board) {
        for (int c = 0; c < 9; c++) {
            vector<char> cols(9);
            for (int r = 0; r < 9; r++) {
                cols[r] = board[r][c];
            }
            if (!seen(cols)) return false;
        }
        return true;
    }
    bool checkBlocks(vector<vector<char>>& board) {
        for (int br = 0; br < 9; br += 3) {
            for (int bc = 0; bc < 9; bc += 3) {
                vector<char> box(9);
                int k = 0;
                for (int r = br; r < br + 3; r++)
                    for (int c = bc; c < bc + 3; c++) box[k++] = board[r][c];
                if (!seen(box)) return false;
            }
        }
        return true;
    }
};
