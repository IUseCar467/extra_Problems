#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> result;
        vector<int> current;
        vector<bool> used(nums.size(), false);
        backtrack(nums, used, current, result);
        return result;
    }

private:
    void backtrack(const vector<int>& nums,
                   vector<bool>& used,
                   vector<int>& current,
                   vector<vector<int>>& result) {
        if (current.size() == nums.size()) {
            result.push_back(current);
            return;
        }

        for (int i = 0; i < nums.size(); ++i) {
            if (used[i]) continue;
            // choose nums[i]
            used[i] = true;
            current.push_back(nums[i]);

            // explore
            backtrack(nums, used, current, result);

            // un-choose / backtrack
            current.pop_back();
            used[i] = false;
        }
    }
};


int main() 
{
    cout << "Hello, World!";
    return 0;
}