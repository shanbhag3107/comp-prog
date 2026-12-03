#include <bits/stdc++.h>
using namespace std; 
 
int main (){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t ; 
    cin >> t ; 
    while (t--){
        int legs ; 
        cin >> legs ; 
        int cnt = legs/4 ; 
        legs%=4;
        cnt+=legs/2;
        cout << cnt << '
' ; 
        
    }
    return 0; 
}