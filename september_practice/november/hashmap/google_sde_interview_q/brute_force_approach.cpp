/*
Problem:
Given a sorted array of size N, find the number of quadruplets (i, j, k, l) such that a[i] + a[j] + a[k] >k1 && a[l] > k2.

-> Will i < j < k < l ==> Yes
-> What is the nature of numbers in the array -> Both positive & negative
-> Bound on array elements and k1, k2 --> abs(a[i], k1, k2) <= 10^9

Example:
Input: [1, 1, 1, 1, 2, 2]
k1 = 1
k2 = 2
-> Output: 6 [1, 2, 5, 6], [1, 3, 5, 6], [1, 4, 5, 6], [2, 3, 5, 6], [2, 4, 5, 6], [3, 4, 5, 6]

Brute Force: Run 4 nested for loops.
*/

#include<bits/stdc++.h>
using namespace std;
typedef long long int ll;

int main() {
     ll n;
     cin >> n;
     ll k1, k2;
     cin >> k1 >> k2;
     vector<ll> a(n+1);
     for(ll i = 1; i <= n; i++) {
        cin >> a[i];
     }
     ll count = 0;
     for(ll i = 1; i <= n; i++) {
        for(ll j = i + 1; j <= n; j++) {
            for(ll k = j + 1; k <= n; k++) {
                for(int l = k + 1; l <= n; l++) {
                    if(a[i] + a[j] > k1 && a[k] + a[l] > k2) {
                        count++;
                    }
                }
            }
        }
     }
     cout << count << endl;
     return 0;
}

// TC: O(n ^ 4)
// SC: O(1)