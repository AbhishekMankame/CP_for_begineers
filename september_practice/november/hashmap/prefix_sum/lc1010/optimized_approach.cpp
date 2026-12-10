#include<bits/stdc++.h>
using namespace std;

int numPairsDivisibleBy60(vector<int>& time) {
    int n = time.size();
    int count = 0;
    vector<int> arr(60, 0);
    for(int i = 0; i < n; i++) {
        int rem = time[i] % 60;
        int req = abs(60 - rem) % 60;
        count += arr[req];
        arr[rem]++;
    }
    return count;
}

// TC: O(N)
// SC: O(1)