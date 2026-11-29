#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> current;
        
        // Sort to group duplicate elements together
        sort(nums.begin(), nums.end());
        
        backtrack(0, nums, current, res);
        return res;
    }

private:
    void backtrack(int start, const vector<int>& nums, vector<int>& current, vector<vector<int>>& res) {
        // Every recursive state represents a valid subset
        res.push_back(current);
        
        for (int i = start; i < nums.size(); ++i) {
            // Skip duplicates at the same decision level
            if (i > start && nums[i] == nums[i - 1]) {
                continue;
            }
            
            current.push_back(nums[i]);
            backtrack(i + 1, nums, current, res);
            current.pop_back(); // Backtrack
        }
    }
};
