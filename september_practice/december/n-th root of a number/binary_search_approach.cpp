// https://www.geeksforgeeks.org/dsa/n-th-root-number/

/*
## N-th root of a number
Given two intergers `n` and `m`, find the n-th root of m. The n-th root of m is an integer `x` such that x^n = m. If no such integer exists, return -1.

Example:
Input: n = 3, m = 27
Output: 3
Explanation: 3^3 = 27

Input: n = 3, m = 9
Output: -1
Explanation: 3rd root of 9 is not integer.

*/

/*
## Using Binary Search - O(n * log(m)) time and O(1) space
The idea is to search within the range from 1 to m. In each step, we do the following:
- The middle value is raised to the power of n and compare to m. If it equals m, the value is the root.
- If it is greater, the search continues in the lower half; if smaller, in the upper half.

This process repeats until the root is found or the range is exhausted. If no exact integer root exists, the function returns -1.

*/

#include<iostream>
#include<vector>
using namespace std;

// function to calculate base^expo
// returns early if result exceeds the given limit to avoid overflow

int power(int base, int expo, int limit) {
    int result = 1;
    for(int i = 0; i < expo; i++) {
        result *= base;
        if(result > limit) {
            return result;
        }
    }
    return result;
}

// function to find the n-th root of m
int nthRoot(int n, int m) {

    // n-th root of 0 is 0
    if(m == 0) return 0;

    // If n is 1, the answer is m itself

    if(n == 1) return m;

    // binary search to find the integer root
    int low = 1, high = m;
    while(low <= high) {
        int mid = low + (high - low) / 2;

        // compute mid ^ n and compare it with m

        int val = power(mid, n, m);

        if(val == m) return mid;
        else if(val < m) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}

int main() {
    int n = 3, m = 27;
    int result = nthRoot(n, m);
    cout << result << endl;

    return 0;
}

// TC: O(n *log m)
// SC: O(1)