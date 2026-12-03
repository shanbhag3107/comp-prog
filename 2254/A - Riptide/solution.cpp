#include <bits/stdc++.h>
using namespace std;
 
int main(){
    cin.tie(0);
    cout.tie(0);
    int a,b,c;
    int t ; 
    cin >> t ;
    while (t--) {
        cin>>a>>b>>c;
        int rounds = 0 ; 
        bool run = true ; 
        while (run){
            if (a==b || b==c || c==a){
                run=false;
                break;
            }
            else {
                rounds++;
                if (max({a,b,c})==a){
                    a--;
                }
                else if (max({a,b,c})==b){
                    b--;
                }
                else{
                    c--;
                }
                if (min({a,b,c})==a){
                    a++;
                }
                else if (min({a,b,c})==b){
                    b++;
                }
                else{
                    c++;
                }
 
            }
        }
        cout << rounds << '
'; 
    }
    return 0;
}