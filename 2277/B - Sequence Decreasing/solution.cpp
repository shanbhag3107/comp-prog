#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin>>t;
    while (t--) {
        int n;
        cin>>n;
        ll m = LLONG_MAX;
        for (int i = 0; i <n; i++) {
            ll x;
            cin >>x;
            m = min(m,x);
        }
        (m <= n - 1) ? cout << n<< '
' : cout<< 0 << '
';
    }
}