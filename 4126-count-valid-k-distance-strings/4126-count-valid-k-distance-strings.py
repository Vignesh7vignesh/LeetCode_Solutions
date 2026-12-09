class Solution:
    def countValidStrings(self, n: int, k: int) -> int:
        mod=10**9+7
        ans=pow(26,k,mod)*pow(25,n-k,mod)
        return ans % mod
        