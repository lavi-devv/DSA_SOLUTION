#include <vector>
#include <cmath>

using namespace std;

class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int duplicate = -1;
        int missing = -1;

        // Pass 1: Mark visited numbers by negating the value at their corresponding index
        for (int i = 0; i < nums.size(); ++i) {
            int val = abs(nums[i]);
            if (nums[val - 1] < 0) {
                duplicate = val;
            } else {
                nums[val - 1] *= -1;
            }
        }

        // Pass 2: Find the index that remained positive to identify the missing number
        for (int i = 0; i < nums.size(); ++i) {
            if (nums[i] > 0) {
                missing = i + 1;
                break;
            }
        }

        return {duplicate, missing};
    }
};
