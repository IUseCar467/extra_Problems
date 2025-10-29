#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> result;
        vector<int> current;
        backtrack(nums, 0, current, result);
        return result;
    }
    
private:
    void backtrack(const vector<int>& nums, int index,
                   vector<int>& current,
                   vector<vector<int>>& result) {
        // At each step we can record the current subset
        result.push_back(current);
        
        // Then try to include further elements starting from `index`
        for (int i = index; i < nums.size(); ++i) {
            // include nums[i]
            current.push_back(nums[i]);
            // move to next
            backtrack(nums, i + 1, current, result);
            // backtrack: remove the element
            current.pop_back();
        }
    }
};

int main() 
{
    cout << "Hello, World!";
    return 0;
}