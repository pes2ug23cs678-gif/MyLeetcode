class Solution:
    def reverse(self, x: int) -> int:
        y = 0
        if x == 0:
            y = 0
        else:
            g = str(x)
            m = len(g)
            if x > 0:
                y = int(g[-1:-m-1:-1])
            else:
                y = 0 - int(g[-1:-m:-1])
        if (-2)**31 <= y <= (2**31)-1:
            return y
        else:
            return 0
