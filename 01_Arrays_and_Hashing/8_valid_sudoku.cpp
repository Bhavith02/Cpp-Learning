#include <iostream>
#include <vector>

using namespace std;

class Solution{
public:
  bool isValidSudoku(vector<vector<char>>& board) {
    bool row[9][9] = {false};
    bool col[9][9] = {false};
    bool box[9][9] = {false};
    for(int i=0; i<9; i++){
      for(int j=0; j<9; j++){
        if(board[i][j] != '.'){
          int num = board[i][j] - '1';
          int boxidx = (i/3)*3 + (j/3);
          if(row[i][num]||col[j][num]||box[boxidx][num])return false;
          row[i][num]=col[j][num]=box[boxidx][num] = true;
        }
      }
    }
    return true;
  }
};


int main()
{
    vector<vector<char>> board = {
        {'5','3','.','.','7','.','.','.','.'},
        {'6','.','.','1','9','5','.','.','.'},
        {'.','9','8','.','.','.','.','6','.'},
        {'8','.','.','.','6','.','.','.','3'},
        {'4','.','.','8','.','3','.','.','1'},
        {'7','.','.','.','2','.','.','.','6'},
        {'.','6','.','.','.','.','2','8','.'},
        {'.','.','.','4','1','9','.','.','5'},
        {'.','.','.','.','8','.','.','7','9'}
    };
    Solution solution;
    bool result = solution.isValidSudoku(board);
    cout<<result;
    return 0;
}
