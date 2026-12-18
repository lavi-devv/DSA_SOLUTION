#include <vector>
#include <unordered_map>
#include <numeric>
#include <algorithm>

using namespace std;

class Solution {
public:
    int maxPoints(vector<vector<int>>& points) {
        int n = points.size();
        if (n <= 2) return n;

        int max_pts = 1;

        for (int i = 0; i < n; ++i) {
            // Maps a unique key representing (dy / dx) to its frequency
            unordered_map<long long, int> slope_count;
            int local_max = 0;

            for (int j = i + 1; j < n; ++j) {
                int dx = points[j][0] - points[i][0];
                int dy = points[j][1] - points[i][1];

                // Reduce the fraction dy / dx using GCD
                int g = gcd(dx, dy);
                dx /= g;
                dy /= g;

                // Normalize the sign so that dx is always positive,
                // or if dx == 0 (vertical line), dy is positive (1).
                if (dx < 0 || (dx == 0 && dy < 0)) {
                    dx = -dx;
                    dy = -dy;
                }

                // Pack (dx, dy) into a single 64-bit integer to avoid floating-point precision loss
                // Offset by 20000 since coordinates are within [-10^4, 10^4]
                long long key = ((long long)(dx + 20000) << 32) | (unsigned int)(dy + 20000);
                
                local_max = max(local_max, ++slope_count[key]);
            }

            // +1 to include the anchor point points[i] itself
            max_pts = max(max_pts, local_max + 1);
            
            // Early exit optimization: no remaining anchor can beat current max_pts
            if (max_pts > n / 2) break; 
        }

        return max_pts;
    }
};
