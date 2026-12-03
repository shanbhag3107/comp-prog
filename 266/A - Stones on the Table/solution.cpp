#include <bits/stdc++.h>
using namespace std;
 
int main (){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n ; 
    cin >> n ; 
    string s ; 
    cin >> s ; 
    int cnt = 0 ;
    for (int k = 1 ; k < n ; k++){
        if (s[k-1]==s[k]) cnt++;
    }
    cout << cnt << '
' ; 
    return 0 ; 
}