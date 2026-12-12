class Solution {
public:
    string longestPalindrome(string s) {
        int start = 0;
        int longest = 1;

        for (int center = 0; center < s.size(); ++center) {
            for (int leftOffset = 0; leftOffset <= 1; ++leftOffset) {
                int left = center;
                int right = center + leftOffset;

                while (left >= 0 && right < s.size() && s[left] == s[right]) {
                    int length = right - left + 1;
                    if (length > longest) {
                        start = left;
                        longest = length;
                    }
                    --left;
                    ++right;
                }
            }
        }

        return s.substr(start, longest);
    }
};
