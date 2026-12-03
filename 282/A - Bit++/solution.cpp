#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
 
    int t ; 
    cin >> t ; 
    int sum = 0 ;
    while(t--){
        string s ; 
        cin >> s ;  
        if (s[0]=='+' || s[2]=='+'){
            sum++;
        }
        else {
            sum--;
        }
    }
    cout << sum << '
' ; 
 
 
 
 
 
 
 
    return 0;
}