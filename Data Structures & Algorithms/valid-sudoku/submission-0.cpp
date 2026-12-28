class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
       unordered_map<int, unordered_set<char>> row;
        unordered_map<int, unordered_set<char>> col;
        unordered_map<int, unordered_set<char>> box;

        for(int r =0;r<9;r++){
            for(int c=0; c<9;c++){
                int boxIndex = (r / 3) * 3 + (c / 3);
                if(board[r][c] == '.'){
                    continue;
                }
                if(row[r].find(board[r][c]) != row[r].end() or
                    col[c].find(board[r][c]) != col[c].end() or
                    box[boxIndex].find(board[r][c]) != box[boxIndex].end()
                ){
                    return false;
                }
                row[r].insert(board[r][c]);
                col[c].insert(board[r][c]);
                box[boxIndex].insert(board[r][c]);    
            }
        }
        return true;
    }
};
