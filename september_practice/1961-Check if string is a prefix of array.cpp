// https://leetcode.com/problems/check-if-string-is-a-prefix-of-array/description/

// 1961 - Check if string is a prefix of array

#include<bits/stdc++.h>
using namespace std;

bool isPrefixString(string s, vector<string>& words) {
    int n = s.size();
    string t;
    for(int i = 0; i < words.size(); i++) {
        t += words[i];
        if(t == s) {
            return true;
        }
        if(t.size() > n) return false;
    }
    return false;
}

// TC: O(n) amortized
// SC: O(n)