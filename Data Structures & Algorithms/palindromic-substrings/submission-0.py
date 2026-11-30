class Solution:
    def countSubstrings(self, s: str) -> int:

        def dfs(l, r):
            if l < 0 or r >= len(s):
                return 0

            if s[l] != s[r]:
                return 0

            return 1 + dfs(l - 1, r + 1)

        res = 0

        for i in range(len(s)):
            res += dfs(i, i)
            res += dfs(i, i + 1)

        return res