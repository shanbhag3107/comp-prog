#include <bits/stdc++.h>
using namespace std;
typedef long long ll ; 
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll n , x ; 
    cin >> n >> x ; 
    int dis = 0 ;
    for (int i = 0 ; i < n ; i++){
        char a ; ll b ; 
        cin >> a >> b ; 
        if (a=='+'){
            x+=b;
        }
        else {
            if (b <= x){
                x-=b;
            }
            else {
                dis++;
                //continue;
            }
        }
    }
    cout << x << " " << dis << '
' ; 
    return 0;
}