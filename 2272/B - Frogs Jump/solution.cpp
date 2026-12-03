#include <bits/stdc++.h>
using namespace std;
typedef long long ll; 
int main() {
    cin.tie(0);
    int t;
    cin >> t;
    while(t--) {
        ll n;
        string s;
        string k ; 
        cin>>n>>s>> k;
        ll cnt=0;
        for (int i =0; i< n;i++) {
            if (s[i]!=k[i]) 
                cnt++;
            else 
                continue; 
        }
        cout << cnt%2<< '
';
    }
}