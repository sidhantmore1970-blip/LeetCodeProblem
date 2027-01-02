class Solution:
    def isPalindrome(self, x: int) -> bool:
        if x>=0 and x<=9:
            return True
        if x<0 or x%10 == 0:
            return False
        rev = 0
        demo = x
        while x>0:
            a = x%10
            rev=rev*10+a
            x=x//10
        return demo == rev
        