from typing import List


class Solution:
    def largestRectangleArea(self, heights: List[int]) -> int:
        max_rect = -1
        next_less = self.mono_stack(heights, True)
        prev_less = self.mono_stack(heights, False)

        i = 0
        while i < len(heights):
            height = heights[i]
            rect = height * (next_less[i] - prev_less[i] -1)
            max_rect = max(max_rect, rect)
            i += 1

        if max_rect <= -1:
            max_rect = 0

        return max_rect

    @staticmethod
    def mono_stack(heights: List[int], revers: bool) -> List[int]:
        if revers:
            def_val = len(heights)
            curr_range = range(len(heights) - 1, -1, -1)
        else:
            def_val = -1
            curr_range = range(len(heights))

        ans = [def_val] * len(heights)
        st = []

        for i in curr_range:
            while st and heights[i] <= heights[st[-1]]:
                st.pop()
        
            if st:
                ans[i] = st[-1]

            st.append(i)

        return ans

