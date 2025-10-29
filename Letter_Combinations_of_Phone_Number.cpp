#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<string> letterCombinations(string digits) {
        if (digits.empty()) {
            return {};
        }
        
        vector<string> result;
        string path;
        // mapping for digits 2-9 to letters
        static const vector<string> map = {
            "",    "",    "abc",  "def",
            "ghi", "jkl", "mno",  "pqrs",
            "tuv", "wxyz"
        };
        
        backtrack(digits, 0, path, result, map);
        return result;
    }

private:
    void backtrack(const string &digits,
                   int index,
                   string &path,
                   vector<string> &result,
                   const vector<string> &map) {
        if (index == (int)digits.size()) {
            result.push_back(path);
            return;
        }
        
        int digit = digits[index] - '0';
        const string &letters = map[digit];
        for (char c : letters) {
            path.push_back(c);
            backtrack(digits, index + 1, path, result, map);
            path.pop_back();
        }
    }
};


int main() 
{
    cout << "Hello, World!";
    return 0;
}