# Last updated: 12/30/2026, 7:27:49 PM
1class Solution(object):
2    def kthDistinct(self, arr, k):
3        for word in arr:
4            if arr.count(word) == 1:
5                k -= 1
6                if k == 0:
7                    return word
8        return ""