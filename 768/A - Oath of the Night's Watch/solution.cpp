#include <bits/stdc++.h>
using namespace std;
typedef long long ll ; 
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll n ; 
    cin >> n ;
    ll arr[n];
    ll M = INT_MIN;
    ll m = INT_MAX ;
    for (int i = 0 ; i < n ; i++){
        cin >> arr[i];
        M = max(M,arr[i]);
        m=  min(m,arr[i]) ; 
    }
    ll cnt=0;
    for (int i = 0 ; i < n ;i++){
        if (arr[i]>m && arr[i] < M){
            cnt++;
        }
 
    }
    cout << cnt << '
';
}