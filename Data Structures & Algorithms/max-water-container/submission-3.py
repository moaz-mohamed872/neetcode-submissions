class Solution:
    def maxArea(self, heights: List[int]) -> int:
        max_am = -1
        l = 0 
        r = len(heights)-1
        while l < r:
            am = min(heights[l], heights[r]) * (r - l)
            if heights[r] > heights[l]: 
                l += 1
            else:
                r -= 1
            
            max_am = max(max_am, am)

        return max_am