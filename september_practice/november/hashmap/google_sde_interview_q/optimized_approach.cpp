#include <bits/stdc++.h>
using namespace std;
typedef long long int ll; 
 
int main() {
    ll t;
    cin >> t;
    while(t--) {
        ll n;
        cin >> n;
        ll k1, k2;
        cin >> k1 >> k2;
        vector<ll> a(n + 1);
        for(ll i = 1; i <= n; i++) {
            cin >> a[i];
        }
        ll answer = 0;
        for(ll j = 2; j <= n - 2; j++) {
            ll count = 0;
            // Our `j` is fixed, try all possible `i`
            ll sum = 0;
            ll c1 = 0, c2 = 0;
            for(ll i = j - 1; i >= 1; i--) {
                sum = a[i] + a[j];
                if(sum > k1) c1++;
            }

            // think of the range [j + 1 .... n]
            // find valid pairs (k , l) in this range

            for(ll k = j+1, l=n;l>=1 && l > k; l--) {
                sum = a[k] + a[l];
                while(sum <= k2 && l > k) {
                    k++;
                    sum = a[k] + a[l];
                }
                c2 += (l - k);
            }
            count = c1 * c2;
            answer = answer + count;
        }
        cout << answer;
    }
    return 0;
}

// TC: O(N ^ 2)
// SC: O(1)