/*
## Print all array elements appearing more than N/K times

Given an array arr[] of size N and an integer K, the task is to find all the array elements that appear more than (N/K) times.

Input: arr[] = {1, 2, 6, 6, 6, 6, 6, 10}, K = 4
Output: 6
Explanation: The frequency of 6 in the array is greater than N / k (= 2). Therefore, the required output is 6.

Input: arr[] = {3, 4, 4, 5, 5, 5, 5, 5}, K  = 4
Output: 4 5
Explanation:
The frequency of 4 in the array is greater than N / k (= 1)
The frequency of 5 in the array is greater than N / k (= 1)
Therefore, the required output is 4 5.

Naive Approach: The simplest approach to solve this problem is to traverse the array and for every distinct array element, count its frequency and check if exceeds N/K or not. If found to be true, then print the array element.

Time Complexity: O(N^2)
Space Complexity: O(1)

Sorting-based Approach: The idea is to sort the array followed by traversal of the array to count the frequency of every distinct array element by checking if adjacent elements are equal or not. If frequency of the array element is found to be greater the N/K, then print the array element.
*/

#include<bits/stdc++.h>
using namespace std;

// Function to print all the array elements whose frequency is greater than N/K
void NDivWithFreq(int arr[], int N, int K) {
    // Sort the array, arr[]
    sort(arr, arr + N);

    // Traverse the array
    for(int i = 0; i < N; i++) {
        // Stores the frequency of arr[i]
        int cnt = 1;

        // Traverse array elements which is equal to arr[i]
        while((i + 1) < N && arr[i] == arr[i + 1]) {
            // Update cnt
            cnt++;

            // Update i
            i++;
        }
        // If frequency of arr[i] is greater than (N/K) 
        if(cnt > (N/K)) {
            cout << arr[i] << " ";
        }
        i++;
    }
}

// TC: O(N * log N)
// SC: O(1)