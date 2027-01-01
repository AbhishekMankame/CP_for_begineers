// https://leetcode.com/problems/search-in-rotated-sorted-array-ii/description/

// Leetcode 81 - Search in Rotated Sorted Array II

#include<bits/stdc++.h>
using namespace std;

bool search(vector<int>& nums, int target) {
    int left = 0, right = nums.size() - 1;
    while(left <= right) {
        int mid = left + (right - left) / 2;

        // Handle duplicates
        if(nums[left] == nums[mid] && nums[mid] == nums[right]) {
            left++;
            right--;
            continue;
        }

        if(nums[mid] == target) return true;

        // Left half is sorted
        if(nums[left] <= nums[mid]) {
            if(nums[left] <= target && target <= nums[mid]) {
                right = mid - 1;
            }
            else left = mid + 1;
        }

        // Right half is sorted
        else {
            if(nums[mid] <= nums[right]) {
                if(nums[mid] <= target && target <= nums[right]) {
                    left = mid + 1;
                }
                else right = mid - 1;
            }
        }
    }
    return false;
}

/*
Time Complexity: The best-case time complexity is O(1) if the target is found at the middle index in the first iteration.
- The average-case time complexity is typically O(log n) because we eliminate approximately half of the search space in each iteration.
- The worst-case time complexity is O(n) because duplicates can prevent us from identifying which half of the array is sorted. 
For example, consider `nums = [1, 1, 1, 1, 1, 1, 1, 1, 1]` and `target = 2`. Since `nums[left] == nums[mid] == nums[right]`, we cannot determine which half is sorted, so we shrink the search space by incrementing `left` and decrementing `right` one step at a time. This can result in visiting all elements, giving O(n) time complexity.

Space Complexity: The auxiliary space complexity is O(1) because we use only three variables: `left`, `right`, and `mid`. We don't use any additional data structures or recursion, so the extra space required remains constant regardless of the input size.

*/
