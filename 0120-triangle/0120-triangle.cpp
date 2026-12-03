#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int minimumTotal(vector<vector<int>>& triangle) {
        int n = triangle.size();
        // Initialize a 1D DP array with the bottom row of the triangle
        vector<int> dp = triangle[n - 1];
        
        // Iterate from the second-to-last row up to the top
        for (int row = n - 2; row >= 0; --row) {
            for (int col = 0; col <= row; ++col) {
                dp[col] = triangle[row][col] + min(dp[col], dp[col + 1]);
            }
        }
        
        // The top element now holds the minimum path sum
        return dp[0];
    }
};
