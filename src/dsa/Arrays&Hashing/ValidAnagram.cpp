#include <array>
#include <climits>
#include <iostream>
#include <string>

class Solution {
public:
    bool isAnagram(const std::string& s, const std::string& t) {
        if (s.size() != t.size()) {
            return false;
        }

        std::array<std::string::size_type, UCHAR_MAX + 1> counts{};
        for (unsigned char ch : s) {
            ++counts[ch];
        }

        for (unsigned char ch : t) {
            if (counts[ch] == 0) {
                return false;
            }
            --counts[ch];
        }

        return true;
    }
};

int main() {
    Solution solution;
    std::cout << std::boolalpha
              << solution.isAnagram("anagram", "nagaram") << '\n'
              << solution.isAnagram("rat", "car") << '\n';
    return 0;
}
