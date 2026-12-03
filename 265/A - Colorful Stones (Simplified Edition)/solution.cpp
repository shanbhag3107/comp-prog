#include <bits/stdc++.h>
using namespace std ;
 
int main (){
    ios::sync_with_stdio(0);
    cin.tie(0);
    string s , t ; 
    cin >> s >> t ;
 
    int cnt = 0 ;
    int k = 0 ; 
    for (int i = 0 ; i < t.size() ; i++){
        if (s[k]==t[i]){
            cnt++;
            k++ ;
            }
    }
    cout << cnt+1 << '
' ; 
 
 
    return 0 ; 
 
}