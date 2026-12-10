/*
*   author: shanbhag
*   date : 10/12/2026
*/
 
#include <bits/stdc++.h>
using namespace std;
 
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
 
    int t ; cin >> t;
    while(t--){
        int a,b ; cin >> a>>   b ; 
        int ans = min({(a+b)/3 , a , b }) ;
        cout << ans << '
'; 
 
    }
}