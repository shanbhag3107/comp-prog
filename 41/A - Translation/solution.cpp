#include <bits/stdc++.h>
using namespace std;
 
int main(){
    cin.tie(0);
    string s,a ; 
    cin >> s;
    cin >> a ; 
    //string a = s ; 
    reverse(a.begin(),a.end()) ; 
    if (s==a){
        cout << "YES
";
    }
    else cout << "NO
" ; 
}