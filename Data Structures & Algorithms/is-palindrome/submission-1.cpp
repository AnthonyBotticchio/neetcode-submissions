#include <ranges>

class Solution {
   public:
    bool isPalindrome(string s) {
        auto alpha_numeric =
            s | std::views::filter([](unsigned char c) { return std::isalnum(c) != 0; }) |
            std::views::transform(
                [](unsigned char c) { return static_cast<char>(std::tolower(c)); });

        return std::ranges::equal(alpha_numeric, alpha_numeric | std::views::reverse);
    }
};
