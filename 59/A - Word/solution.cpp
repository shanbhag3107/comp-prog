#include <bits/stdc++.h>
using namespace std;
 
int main (){
    ios::sync_with_stdio(0);
    cin.tie(0);
    string s ; 
    cin >> s; 
// correct
 
    int cntU = 0 ;
    int cntL = 0 ;
    for ( int k = 0 ; k < s.size() ; k++){
        if (s[k]>='A' && s[k]<='Z') cntU++;
        else cntL++;
    }
 
 
    if (cntU>cntL){
        for ( int k = 0 ; k < s.size() ; k++){
            if (s[k]>='a' && s[k]<='z'){ 
                s[k]-=32 ; 
            }
        }
    }
    else {
        for ( int k = 0 ; k < s.size() ; k++){
        if (s[k]>='A' && s[k]<='Z'){ 
            s[k]+=32 ; 
            }    
        }
    }
 
    cout << s  << '
' ; 
    return 0 ; 
}