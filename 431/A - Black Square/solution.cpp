#include <bits/stdc++.h>
using namespace std;
 
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int a,b,c,d ; 
    cin >>a>>b>>c>>d;
    string s ; 
    cin >> s ; 
    int sol = 0 ;
    for (int k = 0 ; k < s.size() ; k++){
        if (s[k]=='1') sol +=a;
        else if (s[k]=='2') sol +=b;
        else if (s[k]=='3') sol +=c;
        else sol +=d;
    }
    cout << sol << '
';
    return 0 ; 
}