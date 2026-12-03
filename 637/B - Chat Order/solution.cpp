#include <bits/stdc++.h>
using namespace std;
 
int main(){
    int t;
    cin >> t;
    unordered_set <string> st;
    vector <string> v;
    while(t--){
        string a;
        cin>>a;
        v.push_back(a);
    }
    for(int i = (int)v.size() - 1; i >= 0; i--) {
        if(st.insert(v[i]).second) {
            cout << v[i] << '
';
        }
    }
}