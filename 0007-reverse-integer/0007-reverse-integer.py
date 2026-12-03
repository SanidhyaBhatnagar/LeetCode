class Solution:
    def reverse(self, x: int) -> int:
        INT_MAX = 2**31 - 1
        INT_MIN = -(2**31) 

        sign = -1 if x < 0 else 1
        x = abs(x)
        rev = 0
        max_last_digit = 7 if sign == 1 else 8

        while x != 0:
            digit = x % 10
            x //= 10

            if rev > INT_MAX // 10 or (rev == INT_MAX // 10 and digit > max_last_digit):
                return 0

            rev = rev * 10 + digit

        return rev * sign