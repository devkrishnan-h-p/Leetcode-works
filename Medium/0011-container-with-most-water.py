class Solution:
    def maxArea(self, height):
        left = 0
        right = len(height) - 1
        best = 0

        while left < right:
            width = right - left
            shorter_line = min(height[left], height[right])
            area = width * shorter_line
            best = max(best, area)

            if height[left] < height[right]:
                left += 1
            else:
                right -= 1

        return best
