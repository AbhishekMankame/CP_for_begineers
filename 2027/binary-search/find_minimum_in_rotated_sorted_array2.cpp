// https://leetcode.com/problems/find-minimum-in-rotated-sorted-array-ii/description/

// Leetcode 154 - Find minimum in rotated sorted array II

#include<bits/stdc++.h>
using namespace std;

int findMin(vector<int>& nums) {
    int left = 0, right = nums.size() - 1, ans = INT_MAX;
    while(left <= right) {
        int mid = left + (right - left) / 2;
        ans = min(ans, nums[mid]);
        if(nums[mid] < nums[right]) right = mid - 1;
        else if(nums[mid] > nums[right]) left = mid + 1;
        else right--;
    }
    return ans;
}

/*
Time Complexity:
- Average case: O(log n)
- Worst case: O(n), due to duplicates

Space Complexity: O(1)

*/