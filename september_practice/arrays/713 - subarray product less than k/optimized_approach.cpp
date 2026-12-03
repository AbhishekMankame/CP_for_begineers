// https://leetcode.com/problems/subarray-product-less-than-k/description/

// 713 - Subarray Product Less Than K

#include<bits/stdc++.h>
using namespace std;

int numSubarrayProductLessThanK(vector<int>& nums, int k) {
    if(k <= 1) return 0;
    int i = 0;
    int n = nums.size();
    int prod = 1;
    int ans = 0;

    for(int j = 0; j < n; j++) {
        prod *= nums[j];
        while(prod >= k) {
            prod /= nums[i];
            i++;
        }
        ans += (j - i + 1);
    }
    return ans;
}

// TC: O(N)
// SC: O(1)