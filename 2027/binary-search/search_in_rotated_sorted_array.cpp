// https://leetcode.com/problems/search-in-rotated-sorted-array/description/

// Leetcode 33 - Search in Rotated Sorted Array

#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int left = 0, right = nums.size() - 1;
        while(left <= right) {
            int mid = left + (right - left) / 2;
            if(nums[mid] == target) {
                return mid;
            }
            if(nums[left] <= nums[mid]) {
                if(nums[left] <= target && target <= nums[mid]) {
                    right = mid - 1;
                }
                else left = mid + 1;
            }

            else {
                if(nums[mid] <= nums[right]) {
                    if(nums[mid] <= target && target <= nums[right]) {
                        left = mid + 1;
                    }
                    else right = mid - 1;
                }
            }
        }
        return -1;
    }
};

/*
Time Complexity: O(log n)
- The algorithm uses a modified Binary Search.
- In every iteration, it eliminates approximately half of the search space.
- Therefore, the maximum number of iterations is proportional to log n.

Hence, TC = O(log n)

Space Complexity: O(1)
- Only three variables: left, right, and mid are used.
- No additional data structures or recursion are involved.

Hence, SC = O(1)

*/