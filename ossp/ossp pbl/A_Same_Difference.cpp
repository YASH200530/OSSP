//ॐ नमः पार्वती पतये हर हर महादेव 
#include <bits/stdc++.h>
using namespace std;
const int MOD = 998244353;
using ll = long long;
using vi = vector<int>;
using vll = vector<long long>;


void solve() {
int n; string s;
cin>>n>>s;
char ch=s[n-1];
int cnt=0;
for (int i = 0; i < n; i++)
{
    if(s[i]==ch) cnt++;
}
cout<<n-cnt<<endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--) solve();
}