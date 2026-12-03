#include <bits/stdc++.h>
using namespace std ;
 
int main(){
    int t;
    cin >> t;
    while (t--){
        int n ; 
        cin >> n ; 
        bool found = false;
        for (int i = 0 ;  i< 10 ; i++){
            if (n%3==0){
                found = false ;
                break;
            }
            if ((n+1)%3==0 || (n-1)%3==0){
                found = true ;
                break;
            }
            else n++;
        }
        cout << (found ? "First
" : "Second
"); 
    }
}