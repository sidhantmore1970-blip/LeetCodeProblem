class Solution:
    def twoSum(self, nums: list[int], target: int) -> list[int]:
        a=0
        b=1
        l = len(nums)
        while a<b:
            if nums[a]+nums[b]==target:
                return[a,b]
            elif b == l-1:
                a+=1
                b=a+1
            else:
                b+=1
        return [-1,-1]