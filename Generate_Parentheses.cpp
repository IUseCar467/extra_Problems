#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<string> generateParenthesis(int n) {
        vector<string> result;
        string current;
        backtrack(n, 0, 0, current, result);
        return result;
    }

private:
    // openCount = how many '(' used so far
    // closeCount = how many ')' used so far
    void backtrack(int n, int openCount, int closeCount,
                   string &current,
                   vector<string> &result) {
        // If the current string uses all pairs (2*n characters), it's done
        if (openCount == n && closeCount == n) {
            result.push_back(current);
            return;
        }

        // If we still can add '(', then do it
        if (openCount < n) {
            current.push_back('(');
            backtrack(n, openCount + 1, closeCount, current, result);
            current.pop_back();
        }

        // If we can add ')', i.e., we have more '(' used than ')' so far
        if (closeCount < openCount) {
            current.push_back(')');
            backtrack(n, openCount, closeCount + 1, current, result);
            current.pop_back();
        }
    }
};


int main() 
{
    cout << "Hello, World!";
    return 0;
}