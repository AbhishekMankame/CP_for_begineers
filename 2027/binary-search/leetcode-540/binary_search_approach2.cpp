#include<bits/stdc++.h>
using namespace std;

int singleNonDuplicate(vector<int>& nums) {
    int left = 0, right = nums.size() - 1;
    while(left <= right) {

        // Calculate the middle index
        int mid = left + (right - left) / 2;

        // Make mid even so we can compare the pair at indices mid and mid + 1
        if(mid % 2 == 1) {
            mid--;
        }

        // If the pair is intact, the single element must be somewhere to the right
        if(nums[mid] == nums[mid + 1]) {
            left = mid + 2;
        }

        // If the pair is not intact
        else {
            
            // Check if mid itself is the single element
            if(mid == 0 || nums[mid] != nums[mid - 1]) {
                return nums[mid];
            }

            // Otherwise, the single element is to the left
            // Skip the pair before mid
            right = mid - 2;
        }
    }
    return -1;
}