
class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        int left = 0;
        int maxLen = 0;

        int lastSeen[256];

        // Initialize all characters as not visited
        for (int i = 0; i < 256; i++) {
            lastSeen[i] = -1;
        }

        for (int right = 0; right < s.length(); right++) {

            // Check if character was already seen
            if (lastSeen[(unsigned char)s[right]] >= left) {
                left = lastSeen[(unsigned char)s[right]] + 1;
            }

            // Update last seen position
            lastSeen[(unsigned char)s[right]] = right;

            // Calculate current window length
            int len = right - left + 1;

            maxLen = max(maxLen, len);
        }

        return maxLen;
    }
};
