class Solution:
    def findMedianSortedArrays(self, nums1: List[int], nums2: List[int]) -> float:
        m = len(nums1)
        n = len(nums2)
        FinalList = []
        i = 0
        j = 0
        while i < m or j < n:
            if i < m and j < n:
                if nums1[i] <= nums2[j]:
                    FinalList.append(nums1[i])
                    i = i + 1
                else:
                    FinalList.append(nums2[j])
                    j = j + 1
            else:
                if i == m and j < n:
                    FinalList.append(nums2[j])
                    j = j + 1
                elif j == n and i < m:
                    FinalList.append(nums1[i])
                    i = i + 1
        size = len(FinalList)
        if size % 2 == 0:
            return float((FinalList[int((size-1)/2)] + FinalList[int((size)/2)]) / 2)
        else:
            return float(FinalList[int((size/2))])
