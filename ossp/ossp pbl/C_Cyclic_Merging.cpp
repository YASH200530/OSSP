//ॐ नमः पार्वती पतये हर हर महादेव 
#include <bits/stdc++.h>
using namespace std;
const int MOD = 998244353;
using ll = long long;
using vi = vector<int>;
using vll = vector<long long>;

void solve() {
    int n;
    cin >> n;
    vll a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    if (n == 2) {
        cout << max(a[0], a[1]) << "\n";
        return;
    }

    vi next(n), prev(n);
    for (int i = 0; i < n; i++) {
        next[i] = (i + 1) % n;
        prev[i] = (i - 1 + n) % n;
    }

    set<pair<ll, int>> s;
    
    vll cost(n);
    vector<bool> alive(n, true);

    for (int i = 0; i < n; i++) {
        cost[i] = max(a[i], a[next[i]]);
        s.insert(make_pair(cost[i], i));
    }

    ll total_cost = 0;
    int merges_done = 0;

    while (merges_done < n - 1) {
        auto p_iter = *s.begin();
        ll c = p_iter.first;
        int i = p_iter.second;
        s.erase(s.begin());

        if (!alive[i]) {
            continue;
        }

        merges_done++;
        total_cost += c;

        int j = next[i]; 
        int p = prev[i]; 
        int n_ = next[j]; 

        if (alive[p]) {
            s.erase(make_pair(cost[p], p));
        }
        if (alive[j]) {
             s.erase(make_pair(cost[j], j));
        }
       
        alive[j] = false;
        a[i] = max(a[i], a[j]); 

        next[i] = n_;
        prev[n_] = i;
        prev[i] = p;
        next[p] = i;

        if (alive[p]) {
            cost[p] = max(a[p], a[i]);
            s.insert(make_pair(cost[p], p));
        }
        cost[i] = max(a[i], a[n_]);
        s.insert(make_pair(cost[i], i));
    }

    cout << total_cost << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--) solve();
}