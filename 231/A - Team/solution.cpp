#include <bits/stdc++.h>
using namespace std; 
 
int main(){
    int t ; cin >> t ; 
    int cnt = 0 ; 
    while (t--){
        int arr[3] ;
        cin >> arr[0] >> arr[1] >> arr[2] ; 
        int sum =  accumulate(arr,arr+3,0);
        if(sum>=2) cnt++; 
    }
    cout << cnt << '
' ; 
}