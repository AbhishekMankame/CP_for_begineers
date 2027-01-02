// https://leetcode.com/problems/single-element-in-a-sorted-array/description/

// Leetcode 540 - Single Element in a Sorted Array

#include<bits/stdc++.h>
using namespace std;

int singleNonDuplicate(vector<int>& nums) {
    int left = 0, right = nums.size() - 1;
    while(left < right) {

        // Calculate the middle index
        int mid = left + (right - left) / 2;

        // Make mid even so we can compare the pair at indices `mid` and `mid + 1`

        if(mid % 2 == 1) {
            mid--;
        }

        // If the pair is intact, the single element must be sometwhere to the right
        if(nums[mid] == nums[mid + 1]) {
            left = mid + 2;
        }

        // If the pair is not intact, the single element is at mid or somewhere to the left
        else {
            right = mid;
        }
    }

    // When left == right, we have found the single element 
    return nums[left];
}

/*
TC: O(log n) - Binary Search
SC: O(1) - No extra space

Key takeaway: `left = mid + 2` skips a vaild pair, whereas `right = mid` keeps `mid` in the search because it could be the single element.

*/