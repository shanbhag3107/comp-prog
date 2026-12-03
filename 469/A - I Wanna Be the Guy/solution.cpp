#include <bits/stdc++.h>
using namespace std;
 
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n; 
    cin >> n ;
    int p ,q ;
    cin >> p;
    int plvl[p];
    set <int> st ; 
    for ( int i = 0 ; i < p ; i++){
        cin>>plvl[i];
        st.insert(plvl[i]) ; 
    }
    cin >> q;
    int qlvl[q];
    for ( int i = 0 ; i < q ; i++){
        cin>>qlvl[i];
        st.insert(qlvl[i]) ; 
    }
    if (st.size()==n) cout << "I become the guy." << "
";
    else cout << "Oh, my keyboard!
" ;
 
}