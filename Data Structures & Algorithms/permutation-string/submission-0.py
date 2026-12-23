class Solution:
    def checkInclusion(self, s1: str, s2: str) -> bool:
        M = len(s1)
        X = 0
        result = False
        while X + M <= len(s2):
            if sorted(s2[X:X+M]) == sorted(s1):
                result = True
                break
            else:
                X = X + 1

        return result
