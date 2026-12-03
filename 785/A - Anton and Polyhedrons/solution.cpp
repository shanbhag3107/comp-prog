#include <bits/stdc++.h>
using namespace std;
 
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n ; 
    cin >> n ; 
    int sum =  0 ;
    while(n--){
        string s;
        cin>>s;
        if (s[0]=='T'){
            sum+=4; 
        }
        else if (s[0]=='C'){
            sum+=6; 
        }
        else if (s[0]=='O'){
            sum+=8; 
        }
        else if (s[0]=='D'){
            sum+=12; 
        }
        else {
            sum+=20; 
        }
 
    }
    cout << sum << '
';
}