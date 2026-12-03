#include <bits/stdc++.h>
// #include <cctype>
//#inculde <iostream>
//#include <string>
 
// ChatGPT (Hint used)
 
 
using namespace std ; 
int main (){
    ios::sync_with_stdio(0);
    cin.tie(0);
    string a ;
    string b ; 
    cin >> a >> b ; 
    for (char &c : a){
        c= tolower(c); 
        //c = toupper(c) ; 
    }
    for (char &c : b){
        c= tolower(c); // changes 'A' to 'a'
        //c = toupper(c) ; / /chnages 'a' to 'A'
    }
    bool found = true ; 
    for (int k = 0 ; k < a.size() ; k++){
        if (a[k]>b[k]) {
            cout << 1 << '
' ;
            found = true ; 
            break ; 
            } 
        else if (a[k]<b[k]) {
            cout << -1 << '
' ;
            found  = true; 
            break ; 
        }
        else {
            found = false ; 
        }
    }
        if (!found) cout << 0 << '
' ; 
    return 0 ; 
}