class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_map<int, unordered_set<int>> row,col,box;

        for(int i=0; i<9; i++) {
            for(int j=0; j<9; j++) {
                int box_id = (i/3)*3 + j/3;
                int num = board[i][j] - '0';

                if(num == '.'-'0') continue;

                if(row[i].find(num) != row[i].end() ||
                col[j].find(num) != col[j].end() ||
                box[box_id].find(num) != box[box_id].end()) return false;

                row[i].insert(num);
                col[j].insert(num);
                box[box_id].insert(num);
            }
        }

        return true;
    }
};
