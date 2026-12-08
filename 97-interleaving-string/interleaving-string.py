class Solution:
    def isInterleave(self, s1: str, s2: str, s3: str) -> bool:
        if len(s1) + len(s2) != len(s3):
            return False

        ss1 = len(s1)
        ss2 = len(s2)
        ss3 = len(s3)
        
        @cache
        def solve(p1, p2, p3):
            while p1 < ss1 and p2 < ss2 and p3 < ss3:
                if s1[p1] != s2[p2]:
                    if s1[p1] == s3[p3]:
                        p1 += 1
                        p3 += 1
                    elif s2[p2] == s3[p3]:
                        p2 += 1
                        p3 += 1
                    else:
                        return False

                elif s1[p1] != s3[p3] or s2[p2] != s3[p3]:
                    return False

                else:
                    return solve(p1 + 1, p2, p3 + 1) or solve(p1, p2 + 1, p3 + 1)

            if p3 == ss3:
                return True

            if p1 == ss1:
                return s2[p2:] == s3[p3:]
            else:
                return s1[p1:] == s3[p3:]

        return solve(0, 0, 0)