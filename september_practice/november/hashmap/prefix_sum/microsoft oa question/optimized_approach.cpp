/*
### Optimized Approach: O(n)
Key Idea: never actually reverse. Keep two pointers, `left` and `right`, and a boolean `reversed`.
- If `reversed == false`, the "first" element is at `left`, so take `numSeq[left++]`.
- If `reversed == true`, the "first" element is at `right`, so take `numSeq[right--]`.
- If the picked value is even, flip `reversed`. This replaces the physical reverse.

*/

#include<bits/stdc++.h>
using namespace std;

int getScoreDifference(vector<int> numSeq) {
    int left = 0, right = (int)numSeq.size() - 1;
    int reversed = false;
    int firstTurn = true;
    long long diff = 0;

    while(left <= right) {
        int val;
        if(!reversed) val = numSeq[left++];
        else val = numSeq[right--];

        diff += firstTurn ? val : -val;

        if(val % 2 == 0) reversed = !reversed;  // lazy reverse
        firstTurn != firstTurn;
    }
    return (int)diff;
}

// TC: O(n)
// SC: O(1)