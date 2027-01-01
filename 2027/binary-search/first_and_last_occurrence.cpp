// https://leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array/description/

// 34 - Find First and Last Position of Element in Sorted Array

#include<bits/stdc++.h>
using namespace std;

int firstPosition(vector<int>& nums, int target) {
    int left = 0, right = nums.size() - 1, first = -1;
    while(left <= right) {
        int mid = left + (right - left) / 2;
        if(nums[mid] == target) {
            first = mid;
            right = mid - 1;
        }
        else if(nums[mid] > target) {
            right = mid - 1;
        }
        else {
            left = mid + 1;
        }
    }
    return first;
}

int lastPosition(vector<int>& nums, int target) {
    int left = 0, right = nums.size() - 1, last = -1;
    while(left <= right) {
        int mid = left + (right - left) / 2;
        if(nums[mid] == target) {
            last = mid;
            left = mid + 1;
        }
        else if(nums[mid] > target) {
            right = mid - 1;
        }
        else {
            left = mid + 1;
        }
    }
    return last;
}

vector<int> searchRange(vector<int>& nums, int target) {
    int first = firstPosition(nums, target);
    if(first == -1) return {-1, -1};
    return {first, lastPosition(nums, target)};
}

/*
Time Complexity: O(log n), as we perform two binary searches to find the first and last occurrences of the target in the sorted array.

Space Complexity: O(1), as we use only a constant amount of extra space for variables and do not create any additional data structures.

*/