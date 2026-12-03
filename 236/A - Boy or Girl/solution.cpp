#include <bits/stdc++.h>
using namespace std;
typedef long long ll ; 
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    string str;
    cin >> str ; 
    set <char> s ; 
    for (int i = 0 ; i < str.size() ; i++){
        s.insert(str[i]);
    }
    if(s.size() &1){
        cout << "IGNORE HIM!" << '
';
    }
    else {
        cout << "CHAT WITH HER!" << '
' ; 
    }
 
    return 0;
}