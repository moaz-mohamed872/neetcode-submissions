class Solution:
    def isPalindrome(self, s: str) -> bool:
        clean = "".join(ch for ch in s if ch.isalnum())
        s = clean.lower()

        lPtr = 0
        rPtr = -1
        for lPtr in range((len(s) // 2)):
            if s[lPtr] != s[rPtr]: 
                return False
            lPtr += 1
            rPtr -= 1  

        return True

