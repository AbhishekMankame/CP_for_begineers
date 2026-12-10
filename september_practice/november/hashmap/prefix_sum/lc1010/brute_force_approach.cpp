// https://leetcode.com/problems/pairs-of-songs-with-total-durations-divisible-by-60/description/

// 1010 - Pairs of Songs With Total Durations Divisible by 60

#include<bits/stdc++.h>
using namespace std;

int numPairsDivisibleBy60(vector<int>& time) {
    int n = time.size();
    int count = 0;
    for(int i = 0; i < n; i++) {
        for(int j = i + 1; j < n; j++) {
            int sum = time[i] + time[j];
            if(sum % 60 == 0) count++;
        }
    }
    return count;
}

// TC: O(N^2)
// SC: O(1)