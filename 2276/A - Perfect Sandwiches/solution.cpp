#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t ; 
    cin >> t ; 
    while (t--){
        int c , s ; 
        cin >> c >>s ; 
        if (c<=s) cout << -1 << '
';
        else cout << min(s,c-s) << '
' ; 
    }
 
    return 0;
}