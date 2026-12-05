import math

class Solution:
    def sumFourDivisors(self, nums: list[int]) -> int:
        tot_sum = 0

        for num in nums:
            div = 0
            div_sum = 0
            
            for j in range(1, math.isqrt(num) + 1):
                if num % j == 0:
                    if j * j == num:
                        div += 1
                        div_sum += j
                    else:
                        div += 2
                        div_sum += j + (num // j)
                
                if div > 4:
                    break
            
            if div == 4:
                tot_sum += div_sum
                
        return tot_sum