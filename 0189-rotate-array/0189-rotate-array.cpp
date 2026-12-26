#include <algorithm>
#include <vector>

class Solution {
public:
    void rotate(std::vector<int>& nums, int k) {
        int n = static_cast<int>(nums.size());
        if (n <= 1) {
            return;
        }

        k %= n;
        if (k == 0) {
            return;
        }

        std::reverse(nums.begin(), nums.end());
        std::reverse(nums.begin(), nums.begin() + k);
        std::reverse(nums.begin() + k, nums.end());
    }
};