#test cases 
#no sum to target possible 
#repeating integers


class Solution:
    def twoSum(self, nums: List[int], target: int) -> List[int]:
        #brute solution 
        for i in range(len(nums)) :
            for j in range(len(nums)) :
                if j == i :
                    continue
                if nums[i] + nums[j] == target :
                    return[i, j]
