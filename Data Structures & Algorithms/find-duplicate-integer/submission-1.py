class Solution:
    def findDuplicate(self, nums: List[int]) -> int:

        seen = set()

        for n in range(len(nums)):
            if nums[n] in seen:
                return nums[n]

            seen.add(nums[n])