class Solution:
    def reverse(self, x : int) -> int:
        sign =  -1 if x < 0 else 1
        x = abs(x)
        y = 0
        g = abs(x)
        count = -1
        while g > 0:
            g = g//10
            count = count + 1
        rem = 0
        while x > 0:
            rem = x % 10
            y = y + (rem * (10 ** count))
            count = count - 1
            x = x // 10
        if y > 2 ** 31 - 1:
            return 0
        else:
            return sign * y
