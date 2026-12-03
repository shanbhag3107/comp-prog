#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    
    int t ; 
    cin >> t;
    while (t--){
        int n ; 
        cin >> n ; 
        int arr[n] ; 
        for (int i = 0 ; i < n ; i++){
            cin >> arr[i] ; 
        }
        if (n==1) cout << 0 << '
';
        else {
            sort (arr,arr+n);
            int sol = 0 ; 
            for (int i = 1 ; i < n ; i++){
                sol += arr[i]-arr[0];
            }
            cout << sol << '
' ;
        }
    }
    return 0;
}