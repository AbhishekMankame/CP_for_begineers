/*
Optimized approach using hashmap:
The basic idea of this approach is to use a hashmap to store the frequency of each element in the array. Then, iterate through the hashmap and check if the frequency of any elements is greater than (N/K). If yes, add that element to the list of required elements.

Algorithm:
1. Create an empty hashmap freq_map to store the frequency of each element in the array.
2. Traverse the array `arr` and insert each element of `arr` into `freq_map`, and increment its frequency by 1.
3. Traverse the `freq_map` and for each key-value pair int the map, check if the value is greater than (N/K).
4. If the value is greater than (N/K), then append the key to the list of required elements.
5. Return the list of required elements.

*/

#include<bits/stdc++.h>
using namespace std;

void printElements(vector<int> arr, int n, int k) {
    // calculating n/k
    int x = n / k;

    // counting the frequqncy of every element using map data structure
    map<int, int> mp;
    for(int i = 0; i < n; i++) {
        mp[arr[i]]++;
    }

    // Traverse the map and print all the elements with occurence atleast n/k times

    for(auto it : mp) {
        if(it.second > x) {
            cout << it.first << endl;
        }
    }
}