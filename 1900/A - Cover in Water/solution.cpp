/*
*   author: ganesh
*   date: 10/12/2026
*/
 
#include <bits/stdc++.h>
using namespace std;
 
void solve() {
 
    int n ; cin >>  n ; string s; cin >> s ;
    int d = 0 ; bool f = false ;
    for (int i = 0 ; i <= (int)s.size()-3 ; i++){
        if(s[i]=='.' && s[i+1]=='.' && s[i+2]=='.') f=true; 
    }
    for (char &c : s){
        if(c=='.') d++; 
    }
 
    if(f) cout << 2 << '
'; 
    else cout << d << '
' ; 
 
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    cin >> t;
    while(t--) solve();
    return 0;
}
 