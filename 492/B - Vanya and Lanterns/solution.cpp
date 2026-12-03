#include <bits/stdc++.h>
using namespace std;
typedef double db;
int main (){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n , k ; 
    cin >> n >> k ;
    int arr[n];
    for (int i = 0; i < n; i++){
        cin >> arr[i];
    }
    sort (arr,arr+n);
    db d = 0 ; 
    db ans = max((double)arr[0], (double)(k - arr[n-1])) ; 
    for (int i = 0 ; i < n-1 ; i++){
        d = (arr[i+1] - arr[i]) / 2.0 ;
        ans = max(ans, d);
    }
    cout << fixed << setprecision(10) << ans << '
';
}