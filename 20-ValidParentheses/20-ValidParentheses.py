# Last updated: 12/29/2026, 9:05:48 PM
class Solution:
    def isValid(self, s):
        stack = []
        brackets = {')': '(', '}': '{', ']': '['}

        for char in s:
            if char in "({[":
                stack.append(char)
            else:
                if not stack or stack.pop() != brackets[char]:
                    return False

        return len(stack) == 0