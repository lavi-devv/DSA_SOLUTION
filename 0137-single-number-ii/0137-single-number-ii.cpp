#include <vector>
using namespace std;

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ones = 0;
        int twos = 0;
        
        for (int num : nums) {
            // Update 'ones' with bits appearing a 1st time (and not in 'twos')
            ones = (ones ^ num) & ~twos;
            
            // Update 'twos' with bits appearing a 2nd time (and not in the new 'ones')
            twos = (twos ^ num) & ~ones;
        }
        
        return ones;
    }
};
