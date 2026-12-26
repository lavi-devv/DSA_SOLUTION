#include <algorithm>
#include <vector>

using namespace std;

class Solution {
 public:
  int maxProduct(vector<int>& nums) {
    int maxProd = nums[0];
    int curMax = nums[0];
    int curMin = nums[0];

    for (size_t i = 1; i < nums.size(); ++i) {
      // Multiplying by a negative swaps the maximum and minimum products
      if (nums[i] < 0) {
        swap(curMax, curMin);
      }

      curMax = max(nums[i], curMax * nums[i]);
      curMin = min(nums[i], curMin * nums[i]);

      maxProd = max(maxProd, curMax);
    }

    return maxProd;
  }
};
