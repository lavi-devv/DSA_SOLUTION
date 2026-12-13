class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        // Compute the sum of the initial window of size k
        int currentSum = 0;
        for (int i = 0; i < k; ++i) {
            currentSum += nums[i];
        }
        
        int maxSum = currentSum;
        
        // Slide the window across the rest of the array
        for (int i = k; i < nums.size(); ++i) {
            currentSum += nums[i] - nums[i - k];
            if (currentSum > maxSum) {
                maxSum = currentSum;
            }
        }
        
        // Divide once at the end to maintain precision and avoid redundant operations
        return static_cast<double>(maxSum) / k;
    }
};
