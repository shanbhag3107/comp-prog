#include <bits\stdc++.h>
using namespace std; 
 
int main(){
    string s ;cin >> s; 
    unordered_set <char> st ; 
    for(char &c : s) st.insert(c); 
    if(st.size()&1) cout << "IGNORE HIM!";
    else cout << "CHAT WITH HER!" ;
}