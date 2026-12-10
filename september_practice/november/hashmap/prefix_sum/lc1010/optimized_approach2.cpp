#include<bits/stdc++.h>
using namespace std;

int numPairsDivisibleBy60(vector<int> &time) {
    int n = time.size();
    int count = 0;
    unordered_map<int, int> mp;

    for(int i = 0; i < n; i++) {
        int rem = time[i] % 60;
        int req = (60 - rem) % 60;
        if(mp.find(req) != mp.end()) {
            count += mp[req];
        }
        mp[rem]++;
    }
    return count;
}

// TC: O(N)
// SC: O(N)