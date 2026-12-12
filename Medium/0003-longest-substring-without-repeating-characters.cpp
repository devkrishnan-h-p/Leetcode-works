class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int> lastSeen(256, -1);
        int left = 0;
        int longest = 0;

        for (int right = 0; right < s.size(); ++right) {
            unsigned char character = s[right];
            left = max(left, lastSeen[character] + 1);
            lastSeen[character] = right;
            longest = max(longest, right - left + 1);
        }

        return longest;
    }
};
