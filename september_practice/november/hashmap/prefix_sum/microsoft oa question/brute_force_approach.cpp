// https://www.desiqna.in/18852/microsoft-oa-match-player-july-kumar-k

/*
Problem: Two players alternate turns. Each turn, the player removes the first element of the sequence and adds it to their score. If removed number is even, the remaining sequence is reversed.
Return `firstScore - SecondScore`.

### Brute Force: O(n^2)
Simulate exactly as described. Erasing from the front of a vector costs O(n), and each reverse costs O(n), so `n` rounds cost O(n^2).
*/

#include<bits/stdc++.h>
using namespace std;

int getScoreDifference(vector<int> numSeq) {
    int firstScore = 0, secondScore = 0;
    bool firstTurn = true;

    while(!numSeq.empty()) {
        int val = numSeq.front();
        numSeq.erase(numSeq.begin());   // O(n)

        if(firstTurn) firstScore += val;
        else secondScore += val;

        if(val % 2 == 0) {
            reverse(numSeq.begin(), numSeq.end());  // O(n)
        }
        firstTurn = !firstTurn;
    }
    return firstScore - secondScore;
}

// TC: O(n^2)
// SC: O(1) extra (the input is copied by value)