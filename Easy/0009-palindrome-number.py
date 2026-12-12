# LeetCode 9: Palindrome Number
# Difficulty: Easy
# Topic: Math
# Problem: https://leetcode.com/problems/palindrome-number/
#
# Reverse only the second half of the number, then compare the halves.

class Solution:
    def isPalindrome(self, x):
        # Negative numbers and nonzero numbers ending in 0 are not palindromes.
        if x < 0 or (x % 10 == 0 and x != 0):
            return False

        reversed_half = 0
        while x > reversed_half:
            reversed_half = reversed_half * 10 + x % 10
            x //= 10

        # For odd-length numbers, ignore the middle digit.
        return x == reversed_half or x == reversed_half // 10

# Time complexity: O(log10(n))
# Space complexity: O(1)
