#include <iostream>
#include <unordered_map>
#include <vector>

class Solution {
public:
    std::vector<int> twoSum(const std::vector<int>& nums, int target) {
        std::unordered_map<long long, int> seen;
        const int size = static_cast<int>(nums.size());

        for (int j = 0; j < size; ++j) {
            const long long complement = static_cast<long long>(target) - nums[j];
            const auto match = seen.find(complement);
            if (match != seen.end()) {
                return {match->second, j};
            }

            seen.emplace(nums[j], j);
        }

        return {};
    }
};

int main() {
    Solution solution;
    const auto indices = solution.twoSum({2, 7, 11, 15}, 9);
    std::cout << indices[0] << ' ' << indices[1] << '\n';
    return 0;
}
