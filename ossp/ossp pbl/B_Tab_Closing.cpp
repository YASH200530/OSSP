// ॐ नमः पार्वती पतये हर हर महादेव 
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
    ll a, b, n;
    cin >> a >> b >> n;
    if (n <= a/b) {
        cout << 1 << "\n";
    } else {
     
        cout << min((a+b-1)/b,2LL) << "\n";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--) solve();
}