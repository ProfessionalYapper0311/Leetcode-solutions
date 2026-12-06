##all possitive array? just iterate and multiple all
##negative in there? keep[ track of max and min
##[-1, -2, 3, 4]
##[-2, 2] , [-6, 6] , [-24, 24] --> [min, max]
##if zero in there? just ignore it, [1, 1] to not kill the streak

class Solution:
    def maxProduct(self, nums: list[int]) -> int:
        res = max(nums)  ##base case, if only one value eg: [-1] so -1
        currMin, currMax = 1, 1  ##both min and max have 1 by default

        for n in nums:
            if n == 0:  # zero found, keep it 1,1 and skip
                currMin, currMax = 1, 1
                continue
            tmp = n * currMax #prevetn overwriting it while calculating currmIn
            currMax = max(n* currMax, n* currMin, n)
            currMin = min(tmp, n* currMin, n)
            res = max(res, currMax) #current what's in max vs the curr max
        return res
