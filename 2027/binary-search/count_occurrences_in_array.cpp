// Count Occurrences in Array

#include<bits/stdc++.h>
using namespace std;

int firstOccurrence(vector<int>& nums, int target) {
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

int lastOccurrence(vector<int>& nums, int target) {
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

pair<int, int> firstAndLastPosition(vector<int>& nums, int target) {
    int first = firstOccurrence(nums, target);
    if(first == -1) return {-1, -1};
    int last = lastOccurrence(nums, target);
    return {first, last};
}

int count(vector<int>& nums, int target) {
    pair<int, int> ans = firstAndLastPosition(nums, target);
    if(ans.first == -1) return 0;
    return ans.second - ans.first + 1;
}

/*
Time Complexity: O(log n), as we perform at most two binary searches to find the first and last occurrences of the target in the sorted array.
Space Complexity: O(1), as we use only a constant amount of extra space for variables and pairs, without creating any additional data structures proportional to the input size.
*/