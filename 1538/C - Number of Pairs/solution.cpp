#include <bits/stdc++.h>
using namespace std; 
 
int main(){
    long long t;  cin >> t ;
    while(t--){
        long long n ; cin >>  n ; 
        long long l , r ; cin >> l >> r ;
        long long arr[n]; 
        for (long long i = 0 ; i < n ; i++){
            cin >> arr[i] ; 
        }
        sort(arr,arr+n);
        long long cnt = 0 ; 
        for(long long i = 0; i < n; i++){
            auto low = lower_bound(arr+i+1, arr+n, l-arr[i]);
            auto high = upper_bound(arr+i+1, arr+n, r-arr[i]);
            cnt += high-low;
            }
        cout << cnt << '
';
    }
}
 
// Optimised soution 1 - Binary search +sorting  
//