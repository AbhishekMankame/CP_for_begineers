#include<bits/stdc++.h>
using namespace std;

void flip(vector<int>& a, int k) {
    reverse(a.begin(), a.begin() + k);
}

vector<int> pancakeSort(vector<int>& a) {
    vector<int> flips;
    for(int size = a.size(); size>1; --size) {
        int maxIdx = max_element(a.begin(), a.begin()+size) - a.begin();
        if(maxIdx == size - 1) continue;

        if(maxIdx!=0) {
            flip(a,maxIdx+1);
            flips.push_back(maxIdx+1);
        }
        flip(a, size);
        flips.push_back(size);
    }
}

int main() {
    vector<int> a = {3, 1, 4, 2};

    vector<int> flips = pancakeSort(a);

    cout << "Sorted array: ";
    for (int x : a) cout << x << ' ';   // 1 2 3 4
    cout << "\nFlip sequence: ";
    for (int k : flips) cout << k << ' ';  // 3 4 2 3
    cout << '\n';
}

// TC: O(n^2)
// SC: Including Output flipflops -> O(n)
// SC(Auxiliary): O(1)