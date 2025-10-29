#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    bool exist(vector<vector<char>>& board, string word) {
        int m = board.size();
        if (m == 0) return false;
        int n = board[0].size();
        if (n == 0) return false;
        // For each starting cell
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                if (dfs(board, word, i, j, 0)) {
                    return true;
                }
            }
        }
        return false;
    }

private:
    bool dfs(vector<vector<char>>& board, const string& word, int i, int j, int idx) {
        int m = board.size(), n = board[0].size();
        // If we have matched all characters
        if (idx == word.size()) {
            return true;
        }
        // Boundary & mismatch & already visited check
        if (i < 0 || i >= m || j < 0 || j >= n || board[i][j] != word[idx]) {
            return false;
        }
        // Mark this cell as visited (temporarily)
        char temp = board[i][j];
        board[i][j] = '#';  // or any sentinel that isn't an alphabet in board

        // Explore 4 directions
        bool found = dfs(board, word, i + 1, j, idx + 1)
                  || dfs(board, word, i - 1, j, idx + 1)
                  || dfs(board, word, i, j + 1, idx + 1)
                  || dfs(board, word, i, j - 1, idx + 1);

        // Restore the original character (back-track)
        board[i][j] = temp;

        return found;
    }
};


int main() 
{
    cout << "Hello, World!";
    return 0;
}