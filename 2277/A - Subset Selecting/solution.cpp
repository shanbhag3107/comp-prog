#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin>>t;
    while (t--) {
        int n,k;
        cin >>n>> k;
        vector<ll> v(n+2,0);
        for (int i = 0; i < n; i++) {
            ll x;
            cin>>x;
            v[x]++;
        }
        ll s = 0;
        ll win = 0;
        for (int i =0; i<= n; i++) {
            win += v[i];
            if (v[i]>=1 && win>= k*(i+1)) {
                s=i+1;
            }
            else break;
        }
        cout << s<< '
';
    }
}