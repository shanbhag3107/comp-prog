#include <bits/stdc++.h>
using namespace std;
 
int main (){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t ; 
    cin >> t ;
    while (t--){
        int x ; 
        cin >> x ; 
        int cnt = 0 ; 
        vector <int> v ; 
        int i = 0 ;
        int dg=0;
        while (x > 0){
            int p = x % 10 ; 
            dg++;
            if (p != 0){
                //int i =0 ; 
                int j  =pow(10,dg-1) ;
                v.push_back(p*j) ;
                i++; 
                cnt++ ; 
            }
            x /= 10 ; 
        }
        cout << cnt << '
' ;
        sort (v.begin(), v.end(),greater <int> ()) ;
        for (int i = 0 ; i < v.size() ; i++){
            cout << v[i] << " " ;
        }
        cout << '
' ;
    }
}