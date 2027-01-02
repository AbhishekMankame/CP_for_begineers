// https://leetcode.com/problems/find-minimum-in-rotated-sorted-array/description/

// Leetcode 153 - Find Minimum in Rotated Sorted Array

#include<bits/stdc++.h>
using namespace std;

int findMin(vector<int>& nums) {
    int left = 0, right = nums.size() - 1;
    int ans = INT_MAX;
    while(left <= right) {
        int mid = left + (right - left) / 2;
        if(nums[left] <= nums[mid]) {
            ans = min(ans, nums[left]);
            left = mid + 1;
        }
        else {
            ans = min(ans, nums[mid]);
            right = mid - 1;
        }
    }
    return ans;
}

/*
Time Complexity:
Here we are using binary search to find the minimum element in `O(log n)` time and `O(1)` space. If the left half is sorted, we consider its first element as a candidate and search the right half. Otherwise, we consider the middle element as a candidate and search the left half. We maintain the minimum element using the `ans` variable throughout the search.

Space Complexity:
O(1) - We use only a constant amount of extra space for variables like `left`, `right`, `mid`, and `ans`, regardless of the input array size. No additional data structures are used.
*/