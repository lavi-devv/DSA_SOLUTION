#include <vector>
#include <string>
#include <string_view>
#include <unordered_map>
#include <climits>

using namespace std;

class Solution {
public:
    vector<string> findRestaurant(vector<string>& list1, vector<string>& list2) {
        // Always hash the smaller list to minimize space and hash collisions
        if (list1.size() > list2.size()) {
            return findRestaurant(list2, list1);
        }

        unordered_map<string_view, int> indexMap;
        indexMap.reserve(list1.size());

        for (int i = 0; i < list1.size(); ++i) {
            indexMap.emplace(list1[i], i);
        }

        vector<string> result;
        int minSum = INT_MAX;

        for (int j = 0; j < list2.size() && j <= minSum; ++j) {
            auto it = indexMap.find(list2[j]);
            if (it != indexMap.end()) {
                int currentSum = it->second + j;
                if (currentSum < minSum) {
                    minSum = currentSum;
                    result.clear();
                    result.push_back(list2[j]);
                } else if (currentSum == minSum) {
                    result.push_back(list2[j]);
                }
            }
        }

        return result;
    }
};
