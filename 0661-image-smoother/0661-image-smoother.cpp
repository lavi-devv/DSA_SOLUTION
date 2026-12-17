class Solution {
public:
    vector<vector<int>> imageSmoother(vector<vector<int>>& img) {
        int m = img.size();
        int n = img[0].size();
        vector<vector<int>> res(m, vector<int>(n, 0));

        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                int sum = 0;
                int count = 0;

                // Check all 9 cells in the 3x3 grid centered at (i, j)
                for (int r = max(0, i - 1); r <= min(m - 1, i + 1); ++r) {
                    for (int c = max(0, j - 1); c <= min(n - 1, j + 1); ++c) {
                        sum += img[r][c];
                        ++count;
                    }
                }

                res[i][j] = sum / count;
            }
        }

        return res;
    }
};
