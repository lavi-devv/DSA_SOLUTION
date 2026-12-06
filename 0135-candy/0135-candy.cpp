class Solution {
public:
    int candy(vector<int>& ratings) {
        int n = ratings.size();
        if (n <= 1) return n;

        int totalCandies = 1; // First child always starts with at least 1 candy
        int up = 0, down = 0, peak = 0;

        for (int i = 1; i < n; i++) {
            if (ratings[i] > ratings[i - 1]) {
                // Increasing slope
                up++;
                peak = up;
                down = 0;
                totalCandies += 1 + up;
            } else if (ratings[i] == ratings[i - 1]) {
                // Flat slope: reset all counters
                up = down = peak = 0;
                totalCandies += 1;
            } else {
                // Decreasing slope
                up = 0;
                down++;
                // Add 1 extra candy for the peak if the downward slope exceeds the upward peak
                totalCandies += 1 + down + (down > peak ? 0 : -1);
            }
        }

        return totalCandies;
    }
};
