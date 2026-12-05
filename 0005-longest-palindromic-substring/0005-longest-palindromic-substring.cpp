class Solution {
public:
    string longestPalindrome(string s) {
        if (s.empty()) return "";

        int bestStart = 0;
        int bestLen = 1;

        auto expand = [&](int left, int right) {
            while (left >= 0 && right < static_cast<int>(s.size()) && s[left] == s[right]) {
                int currentLen = right - left + 1;
                if (currentLen > bestLen) {
                    bestStart = left;
                    bestLen = currentLen;
                }
                --left;
                ++right;
            }
        };

        for (int i = 0; i < static_cast<int>(s.size()); ++i) {
            // Odd-length palindromes
            expand(i, i);
            // Even-length palindromes
            expand(i, i + 1);
        }

        return s.substr(bestStart, bestLen);
    }
};